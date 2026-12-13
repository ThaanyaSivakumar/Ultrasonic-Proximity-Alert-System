# Ultrasonic Proximity & Alert System (Arduino Uno Simulation)

A browser-based Arduino Uno simulation built in **Wokwi** that measures distance using an **HC-SR04** ultrasonic sensor, prints live distance readings to the Serial Monitor, and triggers a red LED and buzzer when an object enters the configured alert threshold (`25.0 cm` by default).

## Wokwi Simulation
- **Simulator:** Wokwi (Arduino Uno)
- **Project Link:** `[https://wokwi.com/projects/483278492116110337]`

## Components Used
- **Arduino Uno** (`wokwi-arduino-uno`)
- **HC-SR04 Ultrasonic Sensor** (`wokwi-hc-sr04`)
- **Red LED** (`wokwi-led`)
- **Buzzer** (`wokwi-buzzer`)
- **Jumper Wires**

## Pin Connections

| Component | Component Pin | Arduino Uno Pin | Purpose |
| :--- | :--- | :--- | :--- |
| **HC-SR04** | `VCC` | `5V` | Power supply |
| **HC-SR04** | `GND` | `GND` | Common ground |
| **HC-SR04** | `TRIG` | `Pin 9` | Sends 10 µs trigger pulse |
| **HC-SR04** | `ECHO` | `Pin 10` | Reads returned echo pulse width |
| **Red LED** | Anode (`+`) | `Pin 6` | Turns ON when distance `<= 25.0 cm` |
| **Red LED** | Cathode (`-`) | `GND` | Ground return |
| **Buzzer** | Pin `1` | `Pin 5` | Sounds alert tone when distance `<= 25.0 cm` |
| **Buzzer** | Pin `2` | `GND` | Ground return |

## How It Works
1. The Arduino sends a `10 µs` high pulse on `TRIG` (`Pin 9`) and measures the echo duration on `ECHO` (`Pin 10`) using `pulseIn()`.
2. Distance in centimeters is calculated from round-trip echo time:
   $$\text{Distance (cm)} = \frac{\text{duration} \times 0.0343}{2}$$
3. Readings are printed to the Serial Monitor (`9600` baud). If the measured distance is `<= 25.0 cm`, the red LED turns on and the buzzer sounds; otherwise, both stay off.

## How to Run and Test
1. Open the project in **Wokwi** with `sketch.ino` and `diagram.json` in place.
2. Click **Start Simulation** and open the **Serial Monitor**.
3. Click the **HC-SR04** sensor on the canvas and drag its distance slider to test values above and below `25.0 cm`.
4. To change the trigger distance, edit `alertThresholdCm` in `sketch.ino`.

## Repository Files
- `sketch.ino` — Arduino Uno source code
- `diagram.json` — Wokwi circuit layout and wire connections
- `README.md` — Project documentation
