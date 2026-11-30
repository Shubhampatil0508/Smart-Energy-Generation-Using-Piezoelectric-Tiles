# Circuit Diagram and Connections

## Smart Energy Generation Using Piezoelectric Tiles

### Main Components
- Arduino Uno
- Piezoelectric Discs
- Bridge Rectifier
- Capacitor
- 16x2 LCD Display

### Proposed Connections

#### LCD to Arduino Uno
- LCD RS → Digital Pin 12
- LCD EN → Digital Pin 11
- LCD D4 → Digital Pin 5
- LCD D5 → Digital Pin 4
- LCD D6 → Digital Pin 3
- LCD D7 → Digital Pin 2
- LCD VSS → GND
- LCD VDD → 5V

#### Piezoelectric Energy Section
- Piezoelectric discs generate electrical pulses.
- Bridge rectifier processes the generated output.
- Capacitor helps smooth the output.
- A properly designed voltage-conditioning and protection circuit is required before Arduino analog input A0.

### Working
Arduino Uno reads the conditioned voltage and displays the measured value on the LCD.

### Safety Note
Do not connect piezoelectric discs directly to Arduino analog pins. The actual circuit requires suitable voltage limiting, protection and measurement circuitry.

Note: These are proposed connections, not verified original project wiring.
