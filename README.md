# Arduino-Based DC Motor Speed Control Using PWM

## Project Overview

This project demonstrates speed control of a DC geared motor using Pulse Width Modulation (PWM), an Arduino Uno, and an L298N motor driver.

A Python-based dashboard developed using Streamlit provides an interface to adjust the PWM value and control the motor.

The project currently demonstrates open-loop speed control. An encoder-based feedback system for measuring and regulating motor RPM is planned as future work.

## Objectives

- Understand PWM-based DC motor speed control.
- Interface an Arduino Uno with an L298N motor driver.
- Control motor speed by adjusting the PWM duty cycle.
- Develop a Python dashboard for user interaction.
- Explore the possibility of encoder-based closed-loop speed control.

## Components Used

- Arduino Uno
- L298N motor driver
- DC geared motor
- External motor power supply
- Connecting wires
- Computer with Arduino IDE and Python

## Circuit Connections

| Arduino Uno | L298N Motor Driver |
|---|---|
| Digital Pin 9 | ENA |
| Digital Pin 8 | IN1 |
| Digital Pin 7 | IN2 |
| GND | GND |

**Motor connections:**
- Motor terminal 1 → OUT1
- Motor terminal 2 → OUT2
- External motor supply positive →
