# Embedded Sensor Monitoring and Fault Alert System

## Project Overview

This project simulates an embedded sensor monitoring and fault alert system using Arduino Uno in Wokwi.

The system reads an analogue sensor input from a potentiometer and converts it into a simulated temperature value. Based on the temperature range, the system activates different LEDs and a buzzer to indicate NORMAL, WARNING, or FAULT conditions.

This project demonstrates embedded C programming, analogue sensor monitoring, ADC reading, threshold detection, LED indication, buzzer control, and Serial Monitor debugging.

## Tools Used

- Wokwi Arduino Simulator
- Arduino Uno
- Embedded C / Arduino C
- Potentiometer
- LEDs
- Buzzer
- Serial Monitor

## Key Features

- Reads analogue sensor input using Arduino ADC
- Converts raw ADC value into simulated temperature
- Displays live sensor readings on Serial Monitor
- Uses green LED for NORMAL condition
- Uses yellow LED for WARNING condition
- Uses red LED and buzzer for FAULT condition
- Demonstrates threshold-based embedded system alert logic
- Simulates an embedded monitoring system without physical hardware

## System Behaviour

| Temperature Range | Status | Output |
|---|---|---|
| Below 30°C | NORMAL | Green LED ON |
| 30°C to 40°C | WARNING | Yellow LED ON |
| Above 40°C | FAULT | Red LED ON + Buzzer ON |

## Circuit Components

| Component | Purpose |
|---|---|
| Arduino Uno | Main controller |
| Potentiometer | Simulated analogue sensor input |
| Green LED | Normal status indicator |
| Yellow LED | Warning status indicator |
| Red LED | Fault status indicator |
| Buzzer | Fault alert sound |
| Resistors | LED current limiting |

## Pin Configuration

| Component | Arduino Pin |
|---|---|
| Potentiometer Signal | A0 |
| Green LED | D2 |
| Yellow LED | D3 |
| Red LED | D4 |
| Buzzer | D5 |

## System Block Diagram

![System Block Diagram](images/system_block_diagram.png)

## Project Structure

```text
embedded_sensor_fault_alert_system
│
├── README.md
├── src
│   └── embedded_sensor_fault_alert.ino
├── results
│   ├── full_circuit_simulation.png
│   ├── led_normal_green.png
│   ├── led_warning_yellow.png
│   ├── led_fault_red.png
│   └── code_simulation.png
├── images
│   └── system_block_diagram.png
└── docs
    └── embedded_sensor_fault_alert_project_report.pdf
```

## Full Circuit Simulation

The full Wokwi circuit includes an Arduino Uno, potentiometer, three LEDs, resistors, and a buzzer.

![Full Circuit Simulation](results/full_circuit_simulation.png)

## NORMAL Status

When the simulated temperature is below 30°C, the green LED turns ON and the system status is displayed as NORMAL.

![Normal Status](results/led_normal_green.png)

## WARNING Status

When the simulated temperature is between 30°C and 40°C, the yellow LED turns ON and the system status is displayed as WARNING.

![Warning Status](results/led_warning_yellow.png)

## FAULT Status

When the simulated temperature is above 40°C, the red LED turns ON and the buzzer is activated. The system status is displayed as FAULT.

![Fault Status](results/led_fault_red.png)

## Source Code Screenshot

The Arduino code reads the analogue input, converts it into simulated temperature, checks threshold conditions, and controls the LEDs and buzzer.

![Code Simulation](results/code_simulation.png)

## Project Report

A detailed project report is available here:

- [Project Report PDF](docs/embedded_sensor_fault_alert_project_report.pdf)

## How the System Works

1. The potentiometer provides an analogue voltage to Arduino pin A0.
2. Arduino reads the input using `analogRead()`.
3. The raw ADC value from 0 to 1023 is converted into a simulated temperature from 0°C to 50°C.
4. The temperature is compared with predefined threshold values.
5. If the temperature is below 30°C, the system enters NORMAL mode.
6. If the temperature is between 30°C and 40°C, the system enters WARNING mode.
7. If the temperature is above 40°C, the system enters FAULT mode.
8. The live ADC value, simulated temperature, and system status are printed on the Serial Monitor.

## How to Run the Project

1. Open Wokwi.
2. Create an Arduino Uno project.
3. Add a potentiometer, three LEDs, resistors, and a buzzer.
4. Connect the components according to the pin configuration.
5. Paste the Arduino code from `src/embedded_sensor_fault_alert.ino`.
6. Start the simulation.
7. Rotate the potentiometer to test NORMAL, WARNING, and FAULT conditions.
8. Observe the LED outputs, buzzer response, and Serial Monitor readings.

## Source File

- [Embedded Sensor Fault Alert Arduino Code](src/embedded_sensor_fault_alert.ino)

## What I Learned

- Reading analogue sensor values using Arduino ADC
- Converting raw ADC values into simulated engineering units
- Using threshold-based decision logic
- Controlling LEDs and buzzer outputs
- Displaying live sensor data using Serial Monitor
- Simulating embedded systems without physical hardware
- Creating a basic fault alert system workflow

## Future Improvements

- Replace potentiometer with a real temperature sensor such as LM35 or DHT11
- Add LCD/OLED display for live temperature output
- Add data logging to store readings
- Add wireless monitoring using ESP32
- Implement the system using real hardware
- Design a simple PCB for the circuit