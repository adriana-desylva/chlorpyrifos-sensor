# Chlorpyrifos Detection Through Conductometry
## Project Overview
This project focuses on the development of a simulated sensor design used to estimate chlorpyrifos concentration through conductometric sensing. The system processes simulated sensor measurements and converts them into estimated chlorpyrifos concentrations in parts per billion (ppb).

The prototype is implemented in Wokwi. It validates sensor functionality, calibration, data processing, and communication with an external monitoring systme.

## Project Objectives

* Develop a conductometric sensor simulation.
* Estimate chlorpyrifos concentrations using a calibration model.
* Detect invalid and out-of-range sensor readings.
* Enable data transmission for dashboard integration.

## System Architecture 
The system consists of five main stages:
1. Sensor input: Receives simulated sensor readings.
2. Data processing: Processes incoming sensor readings.
3. Concentration estimation: Converts readings to chlorpyrifos concentrations in ppb.
4. Data validation: Identifies invalid measurements.
5. Communication: Transmits concentration readings through serial communication for external monitoring.

## Repository Structure
| File | Description |
| ---  | ----------- |
| Sensor/sketch.ino | Main application responsible for sensor initialization, measurement acquisition and serial communication. |
| Sensor/chlorpyrifos_sensor.h | Header file containing sensor function declarations and interface definitions. |
| Sensor/chlorpyrifos_sensor.cpp | Implementation of sensor processing and concentration estimation functions. |
| Sensor/diagram.json | Wokwi circuit diagram. |
Documentation/ | System design documentation and test documentation. |

## Technologies Used
* Wokwi simulation environment

## Running the Simulation
1. Open Wokwi Chlorpyrifos Sensor Prototype.
2. Start the simulation.
3. Observe the estimated chlorpyrifos concentration readings in the serial monitor.

