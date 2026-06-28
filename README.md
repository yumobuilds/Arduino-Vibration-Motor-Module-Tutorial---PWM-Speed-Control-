Arduino Vibration Motor Module Tutorial - PWM Speed Control.
 
An Arduino project demonstrating how to control a vibration motor module using PWM. 
The sketch gradually increases and decreases the vibration intensity, creating a smooth fade effect that's perfect for learning PWM motor control and adding haptic feedback to your projects.

## 📦 Hardware Required

| Component              | Quantity |
| ---------------------- | -------: |
| Arduino UNO            |        1 |
| Vibration Motor Module |        1 |
| USB Cable              |        1 |
| Jumper Wires           |        3 |

## 🔌 Wiring

| Motor Module Pin | Arduino Pin     |
| ---------------- | --------------- |
| S (Signal)       | Digital 3 (PWM) |
| – (Negative)     | GND             |
| + (Positive)     | 5V              |


## ⚡ Demo

🟢 Gradually increases the motor vibration from 0% to 100%.

🔴 Gradually decreases the motor vibration from 100% back to 0%.

🔁 Repeats continuously to create a smooth vibration cycle.

## ⚙️ How It Works

The vibration motor module is controlled using Arduino's built-in **analogWrite()** function, which outputs a PWM (Pulse Width Modulation) signal on a PWM-capable pin.

The PWM value starts at **0** (motor off) and gradually increases to **255** (maximum vibration). Once the maximum intensity is reached, the value decreases back to **0**, producing a smooth fade-in and fade-out vibration effect.

This example demonstrates the basics of PWM motor control and can be adapted for haptic feedback, wearable electronics, robotics, alarms, notifications, and other interactive Arduino projects.

## 📋 Specifications

| Property              | Value               |
| --------------------- | ------------------- |
| Working Voltage       | 5V DC               |
| Operating Current     | 35mA                |
| Maximum Power         | 0.5W                |
| Operating Temperature | -25°C to 65°C       |
| Interface             | 3-Pin Digital / PWM |

## 📝 Notes

* Uses Arduino's built-in **analogWrite()** function.
* No additional libraries are required.
* Connect the signal pin to any PWM-capable Arduino pin (D3, D5, D6, D9, D10, or D11 on an Arduino UNO).
* Adjust the `delay(10)` value to make the vibration fade faster or slower.
* A simple beginner project for learning PWM motor control with Arduino.
