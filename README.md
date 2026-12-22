<p align="center">
  <img src="https://images.unsplash.com/photo-1581092160562-40aa08e78837?w=1600" alt="Intelligent Line Following Robot" width="100%">
</p>

<h1 align="center">
INTELLIGENT LINE FOLLOWING ROBOT
</h1>

<p align="center">
  An Arduino-Based Autonomous Robot Using IR Sensors and Motor Control
</p>

<p align="center">

![Arduino](https://img.shields.io/badge/Arduino-Uno-blue?logo=arduino&logoColor=white) ![Embedded C](https://img.shields.io/badge/Language-Embedded_C%2FC%2B%2B-blue) ![IR Sensors](https://img.shields.io/badge/Sensors-IR_Sensors-orange) ![Motor Driver](https://img.shields.io/badge/Motor_Driver-L298N-green) ![Robotics](https://img.shields.io/badge/Domain-Robotics-purple) ![Automation](https://img.shields.io/badge/Control-Autonomous-red) ![Status](https://img.shields.io/badge/Status-Active-success)

</p>

---

## 📚 Table of Contents

- [Overview](#overview)
- [Features](#features)
- [Technology Stack](#technology-stack)
- [Hardware Requirements](#hardware-requirements)
- [Circuit Connections](#circuit-connections)
- [System Architecture](#system-architecture)
- [Working Principle](#working-principle)
- [Installation](#installation)
- [Control Logic](#control-logic)
- [Supported Operations](#supported-operations)
- [Screenshots](#screenshots)
- [Performance Highlights](#performance-highlights)
- [Applications](#applications)
- [Troubleshooting](#troubleshooting)
- [Roadmap](#roadmap)
- [Future Scope](#future-scope)
- [Project Structure](#project-structure)

---

<div id="overview">

## 📖 Overview

The **Intelligent Line Following Robot** is an Arduino-based autonomous robotic system designed to detect and follow a predefined path using infrared (IR) sensors.

The robot uses two IR sensors positioned on its left and right sides to identify the presence of a line on the surface. Based on the sensor readings, the Arduino processes the input signals and controls two DC motors through a motor driver to navigate the path.

The system implements a decision-making algorithm that enables the robot to move forward, turn left, turn right, or stop depending on the detected line conditions.

Leveraging **Arduino Uno**, **Embedded C/C++**, **IR Sensors**, **DC Motors**, and **PWM-Based Motor Control**, the robot performs autonomous navigation without requiring continuous human intervention.

Key applications include **automated material transportation**, **industrial automation**, **warehouse robotics**, **educational robotics**, and **autonomous navigation systems**.

</div>

---

<div id="features">

## ✨ Features

- 🤖 Autonomous Line Following Mechanism
- 🔍 Dual IR Sensor-Based Line Detection
- ⚙️ Arduino-Based Robotic Control
- 🚗 Independent Left and Right Motor Control
- ↪️ Automatic Left and Right Turning
- ⏩ Forward Movement Control
- 🛑 Automatic Stop When the Line Is Not Detected
- 🎛️ PWM-Based Motor Speed Control
- 📡 Real-Time Sensor Monitoring Through Serial Communication
- 🔋 Battery-Powered Robotic Operation
- ⚡ Fast Sensor Response and Motor Control
- 🔄 Continuous Path Detection and Navigation

</div>

---

<div id="technology-stack">

## 🛠️ Technology Stack

| Technology / Component | Purpose |
|------------------------|---------|
| Arduino Uno | Main Microcontroller |
| Embedded C/C++ | Core Programming Language |
| Arduino IDE | Code Development and Uploading |
| IR Sensors (2) | Line Detection |
| L298N Motor Driver | DC Motor Direction and Speed Control |
| DC Motors (2) | Robot Movement |
| PWM Control | Motor Speed Regulation |
| Serial Monitor | Sensor Output Monitoring |
| Battery | Power Supply |
| AFMotor Library | Motor Control Library Included in Source Code |

</div>

---

<div id="hardware-requirements">

## 🔩 Hardware Requirements

| Component | Quantity | Description |
|-----------|----------|-------------|
| Arduino Uno | 1 | Main Controller |
| IR Sensors | 2 | Left and Right Line Detection |
| DC Motors | 2 | Robot Movement |
| Motor Driver | 1 | Motor Direction and Speed Control |
| Robot Chassis | 1 | Mechanical Structure |
| Wheels | 2 | Robotic Movement |
| Caster Wheel | 1 | Balance and Support |
| 3.7 V Battery | 1 Set | Power Supply |
| Jumper Wires | As Required | Electrical Connections |

</div>

---

<div id="circuit-connections">

## 🔌 Circuit Connections

### 1. IR Sensor Connections

| IR Sensor | Connection | Arduino Pin |
|-----------|------------|-------------|
| Left Sensor | OUT | A0 |
| Right Sensor | OUT | A1 |
| Both Sensors | VCC | 5V |
| Both Sensors | GND | GND |

### 2. Motor Driver Connections

| Motor Driver Pin | Arduino Connection |
|------------------|--------------------|
| ENA | D5 |
| IN1 | D8 |
| IN2 | D9 |
| IN3 | D10 |
| IN4 | D11 |
| ENB | D6 |
| GND | Arduino GND |
| 12V | External Battery Supply |

### 3. DC Motor Connections

| Motor | Motor Driver Output |
|-------|---------------------|
| Right Motor | OUT1 and OUT2 |
| Left Motor | OUT3 and OUT4 |

### 4. Battery Connections

| Battery Terminal | Connection |
|------------------|------------|
| Positive (+) | Motor Driver 12V |
| Negative (-) | Motor Driver GND |

**Important:** Ensure that the Arduino and motor driver share a common ground.

**Hardware Compatibility Note:** The supplied source code includes `AFMotor.h`, which is intended for Adafruit Motor Shield hardware. The pin definitions and motor-control functions are written for direct GPIO/PWM control of an L298N-style driver. Ensure the library and actual motor driver hardware are compatible before uploading the program.

</div>

---

<div id="system-architecture">

## ⚙️ System Architecture

```mermaid
flowchart TD

A[Power Supply] --> B[Arduino Uno]

C[Left IR Sensor] --> B
D[Right IR Sensor] --> B

B --> E[Sensor Data Processing]

E --> F{Line Detection Logic}

F -->|Both Sensors LOW| G[Move Forward]

F -->|Left LOW Right HIGH| H[Turn Right]

F -->|Left HIGH Right LOW| I[Turn Left]

F -->|Both Sensors HIGH| J[Stop Robot]

G --> K[Motor Driver]
H --> K
I --> K
J --> K

K --> L[Left DC Motor]
K --> M[Right DC Motor]

L --> N[Robot Movement]
M --> N

N --> C
N --> D
```

</div>

---

<div id="working-principle">

## 🔄 Working Principle

The robot continuously monitors the surface using two IR sensors mounted at the front.

The sensors detect differences in reflected infrared light between the line and the surrounding surface. Their digital outputs are processed by the Arduino to determine the required movement.

### Sensor-Based Movement Logic

| Left Sensor | Right Sensor | Robot Action |
|-------------|--------------|--------------|
| LOW | LOW | Stop Robot |
| LOW | HIGH | Turn Left |
| HIGH | LOW | Turn Right |
| HIGH | HIGH | Move Forward |

*The above logic assumes that the sensors produce LOW when detecting the line and HIGH when detecting the background.*

### Movement Operations

**1. Forward Movement**

When both sensors detect the background, the robot moves forward by rotating both motors in the forward direction.

**2. Right Turn**

When the left sensor detects the background and the right sensor does not, the robot performs a right turn.

**3. Left Turn**

When the right sensor detects the background and the left sensor does not, the robot performs a left turn.

**4. Stop Operation**

When neither sensor detects the background, the robot stops both motors.

**Background is the white space where the black color line drawn on it**

</div>

---

<div id="installation">

## 🚀 Installation

### Clone Repository

```bash
git clone https://github.com/rahul-527/Intelligent-Line-Following-Robot.git
```

### Navigate to Project Directory

```bash
cd Intelligent-Line-Following-Robot
```

### Install Arduino IDE

Download and install the Arduino IDE from:

https://www.arduino.cc/en/software

### Open Arduino Code

1. Open Arduino IDE.
2. Open the project `.ino` file.
3. Select **Arduino Uno** under Tools → Board.
4. Select the appropriate COM port under Tools → Port.
5. Verify the sensor and motor driver connections.

### Configure Motor Driver Library

The supplied source code contains:

```cpp
#include <AFMotor.h>
```

The AFMotor library is designed for Adafruit Motor Shield hardware. If using an L298N motor driver with the direct pin-control implementation in the supplied code, remove the incompatible library dependency.

### Upload Program

Click the **Upload** button in Arduino IDE to upload the program to the Arduino.

### Start Using the Robot

1. Place the robot on a surface containing a clearly visible line.
2. Ensure both IR sensors are positioned correctly.
3. Power on the Arduino and motor driver.
4. Observe the robot's movement along the line.
5. Open the Serial Monitor at **9600 baud** to monitor sensor readings.
6. Adjust the IR sensor sensitivity if necessary.

</div>

---

<div id="control-logic">

## 🧠 Control Logic

The robot uses a two-sensor digital decision-making algorithm.

### Sensor Input

```cpp
int left = digitalRead(LEFT_SENSOR);
int right = digitalRead(RIGHT_SENSOR);
```

### Decision-Making Algorithm

```cpp
if (left == LOW && right == LOW)
{
    forward();
}

else if (left == LOW && right == HIGH)
{
    turnRight();
}

else if (left == HIGH && right == LOW)
{
    turnLeft();
}

else
{
    stopRobot();
}
```

### Motor Speed Configuration

```cpp
int motorSpeed = 100;
```

The motor speed is controlled using PWM signals.

The configured speed value can be adjusted depending on the motor characteristics, battery voltage, surface conditions, and line-following performance.

</div>

---

<div id="supported-operations">

## 🎮 Supported Operations

| Operation | Action / Functionality |
|------------------------|------------------------------------------|
| Line Detection | Detects the path using two IR sensors |
| Forward Movement | Drives both motors forward |
| Left Turning | Controls motor directions for a left turn |
| Right Turning | Controls motor directions for a right turn |
| Stop Operation | Stops both motors |
| Speed Control | Adjusts motor speed using PWM |
| Sensor Monitoring | Displays sensor values through Serial Monitor |
| Continuous Navigation | Repeats sensor detection and movement decisions |

</div>

---


<div id="performance-highlights">

## ⚡ Performance Highlights

- Dual-Sensor-Based Line Detection
- Continuous Real-Time Sensor Monitoring
- Automatic Direction Correction
- Independent DC Motor Direction Control
- PWM-Based Motor Speed Adjustment
- Lightweight Arduino-Based Implementation
- Fast Decision-Making Using Digital Inputs
- Autonomous Navigation Without Continuous Manual Control
- Simple and Cost-Effective Hardware Architecture

</div>

---

<div id="applications">

## 🌍 Applications

- 🏭 Industrial Material Transportation
- 📦 Automated Warehouse Navigation
- 🚚 Autonomous Delivery Robots
- 🎓 Robotics Education and Learning
- 🔬 Embedded Systems Research
- 🏢 Automated Guided Vehicle (AGV) Prototypes
- 🤖 Autonomous Mobile Robotics
- 🚀 Robotics and IoT Demonstration Projects

</div>

---

<div id="troubleshooting">

## 🔧 Troubleshooting

| Problem | Possible Solution |
|----------------------------|---------------------------------------------|
| Robot does not move | Check battery supply and motor connections |
| Robot moves in the wrong direction | Verify motor wiring and direction logic |
| Robot does not detect the line | Adjust IR sensor sensitivity |
| Robot continuously stops | Check sensor output polarity and line detection |
| Robot turns in the wrong direction | Verify left and right sensor connections |
| Motors run at different speeds | Check motor connections and PWM settings |
| Arduino does not upload code | Verify board selection, COM port, and library compatibility |
| Serial Monitor shows unexpected values | Check sensor wiring and baud rate |

### Important Notes

- Calibrate the IR sensors before operating the robot.
- Maintain a suitable distance between the sensors and the surface.
- Use a stable battery supply for reliable motor operation.
- Ensure common ground between the Arduino and motor driver.
- Check the sensor output polarity before changing the movement conditions.
- Avoid operating the robot on highly reflective or uneven surfaces without testing.
- Ensure the motor driver is compatible with the program and its pin connections.

</div>

---

<div id="roadmap">

## 🛣️ Roadmap

### Current Features

- [x] Arduino-Based Robot Control
- [x] Dual IR Sensor Integration
- [x] Forward Movement
- [x] Left and Right Turning
- [x] Automatic Stop Function
- [x] PWM Motor Speed Control
- [x] Serial Sensor Monitoring

### Upcoming Features

- [ ] Adjustable Motor Speed Control
- [ ] Multiple IR Sensor Integration
- [ ] Improved Path Tracking Accuracy
- [ ] Obstacle Detection Using Ultrasonic Sensors
- [ ] Bluetooth-Based Robot Monitoring
- [ ] Wireless Control and Monitoring
- [ ] IoT-Based Robot Status Monitoring
- [ ] Automatic Junction Detection
- [ ] Advanced Navigation Algorithms

</div>

---

<div id="future-scope">

## 🚀 Future Scope

The Intelligent Line Following Robot can be further developed into an advanced autonomous robotic platform through the integration of additional sensors and intelligent control technologies.

Potential enhancements include:

- PID-Based Line Following for Improved Navigation Accuracy
- Ultrasonic Sensor-Based Obstacle Detection
- IoT-Based Remote Robot Monitoring
- Bluetooth and Wi-Fi Communication
- Multi-Sensor Path Detection
- Automatic Junction Detection
- Advanced Navigation Algorithms
- Real-Time Performance Monitoring Dashboard
- Autonomous Industrial Material Transportation
- Smart Warehouse Robotics Applications

</div>

---

<div id="project-structure">

## 📂 Project Structure

```text
Intelligent-Line-Following-Robot/
│
├── Intelligent_Line_Following_Robot.ino
│
└── README.md
```

</div>

---

<p align="center">
⭐ If you found this project useful, consider giving it a star!
</p>

<p align="center">
🤖 SENSE THE LINE. MAKE DECISIONS. MOVE INTELLIGENTLY.
</p>
