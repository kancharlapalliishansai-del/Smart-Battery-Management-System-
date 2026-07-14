#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// --- Configuration ---
#define NUM_SENSORS 4
const int sensorPins[NUM_SENSORS] = {34, 35, 32, 33};
const int relayPin = 2;
const int buzzerPin = 4;
const int THRESHOLD = 600;

LiquidCrystal_I2C lcd(0x27, 16, 2);

// --- Task 1: System Initialization ---
void setup() {
  Serial.begin(115200);
  pinMode(relayPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  digitalWrite(relayPin, LOW); 
  
  lcd.init();
  lcd.backlight();
  lcd.print("BMS System Init");
  delay(2000);
  lcd.clear();
}
// --- Task 2: Sensor Configuration ---
const int sensorPins[NUM_SENSORS] = {34, 35, 32, 33}; 
// These pins are automatically treated as INPUT by analogRead() 
// on the ESP32, so explicit pinMode() for analog pins is not required.

// --- Task 3: Actuator Setup ---
void setup() {
  // ... other code ...
  pinMode(relayPin, OUTPUT);  // Relay pin set as output
  pinMode(buzzerPin, OUTPUT); // Buzzer pin set as output
  digitalWrite(relayPin, LOW); // Ensure relay is OFF on startup
  // ...
}

// --- Task 4: Data Acquisition ---
int getSensorValue(int pin) {
  return analogRead(pin);
}

// --- Task 5: Threshold Decision ---
bool checkSafety(int value) {
  return (value > THRESHOLD);
}

// --- Task 6: Main Execution Loop ---
void loop() {
  bool systemCritical = false;

  for (int i = 0; i < NUM_SENSORS; i++) {
    int val = getSensorValue(sensorPins[i]);
    
    // Log to Serial for Debugging
    Serial.print("Sensor "); Serial.print(i+1);
    Serial.print(": "); Serial.println(val);

    if (checkSafety(val)) {
      systemCritical = true;
      lcd.setCursor(0, 0);
      lcd.print("ALERT: SENSOR ");
      lcd.print(i + 1);
      lcd.setCursor(0, 1);
      lcd.print("VALUE: ");
      lcd.print(val);
      break; // Exit loop if any sensor is critical
    }
  }

  // Actuation Logic
  if (systemCritical) {
    digitalWrite(relayPin, HIGH); // Cut off power
    digitalWrite(buzzerPin, HIGH); // Sound Alarm
  } else {
    digitalWrite(relayPin, LOW);
    digitalWrite(buzzerPin, LOW);
    lcd.setCursor(0, 0);
    lcd.print("System Normal    ");
    lcd.setCursor(0, 1);
    lcd.print("Monitoring...   ");
  }

  delay(1000); // Sampling rate
}

