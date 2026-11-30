#include <LiquidCrystal.h>

// LCD pin configuration
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

const int piezoPin = A0;

void setup() {
  lcd.begin(16, 2);
  lcd.print("Piezo Energy");
  lcd.setCursor(0, 1);
  lcd.print("Generation");
  delay(2000);
  lcd.clear();

  Serial.begin(9600);
}

void loop() {
  int sensorValue = analogRead(piezoPin);

  float voltage = sensorValue * (5.0 / 1023.0);

  lcd.setCursor(0, 0);
  lcd.print("Generated Volt:");

  lcd.setCursor(0, 1);
  lcd.print(voltage, 2);
  lcd.print(" V     ");

  Serial.print("Voltage: ");
  Serial.print(voltage);
  Serial.println(" V");

  delay(500);
}
