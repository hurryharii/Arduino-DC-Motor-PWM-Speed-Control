const int LED_PIN = 13;

const int ENA = 9;
const int IN1 = 8;
const int IN2 = 7;

int pwmValue = 0;

unsigned long previousMillis = 0;
bool ledState = false;

void setup() {

  pinMode(LED_PIN, OUTPUT);

  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);

  // Set motor direction
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  // Initially stop motor
  analogWrite(ENA, 0);
  digitalWrite(LED_PIN, LOW);

  Serial.begin(9600);
  Serial.setTimeout(50);
}

void loop() {

  // Receive commands from Python dashboard
  if (Serial.available() > 0) {

    String command = Serial.readStringUntil('\n');
    command.trim();

    if (command == "STOP") {

      pwmValue = 0;

    }

    else if (command.startsWith("PWM:")) {

      pwmValue = command.substring(4).toInt();

    }

    else {

      // Also accept a plain number
      pwmValue = command.toInt();

    }

    // Keep PWM within 0-255
    pwmValue = constrain(pwmValue, 0, 255);

    // Apply PWM to motor driver
    analogWrite(ENA, pwmValue);

    Serial.print("PWM Applied: ");
    Serial.println(pwmValue);
  }

  // LED indication
  if (pwmValue == 0) {

    ledState = false;
    digitalWrite(LED_PIN, LOW);

  }

  else {

    int blinkInterval = map(
      pwmValue, 1, 255, 500, 62
    );

    unsigned long currentMillis = millis();

    if (currentMillis - previousMillis >= blinkInterval) {

      previousMillis = currentMillis;

      ledState = !ledState;

      digitalWrite(LED_PIN, ledState);

    }
  }
}
