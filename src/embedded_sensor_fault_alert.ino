// Embedded Sensor Monitoring and Fault Alert System
// Simulated using Arduino Uno and potentiometer sensor input

const int sensorPin = A0;

const int greenLed = 2;
const int yellowLed = 3;
const int redLed = 4;
const int buzzer = 5;

int rawValue = 0;
float sensorValue = 0.0;

void setup() {
  pinMode(greenLed, OUTPUT);
  pinMode(yellowLed, OUTPUT);
  pinMode(redLed, OUTPUT);
  pinMode(buzzer, OUTPUT);

  Serial.begin(9600);

  Serial.println("Embedded Sensor Monitoring and Fault Alert System");
  Serial.println("------------------------------------------------");
}

void loop() {
  rawValue = analogRead(sensorPin);

  // Convert analog value 0-1023 into simulated temperature 0-50°C
  sensorValue = (rawValue / 1023.0) * 50.0;

  Serial.print("Raw ADC Value: ");
  Serial.print(rawValue);

  Serial.print(" | Simulated Temperature: ");
  Serial.print(sensorValue);
  Serial.print(" °C");

  if (sensorValue < 30.0) {
    normalMode();
    Serial.println(" | Status: NORMAL");
  }
  else if (sensorValue >= 30.0 && sensorValue <= 40.0) {
    warningMode();
    Serial.println(" | Status: WARNING");
  }
  else {
    faultMode();
    Serial.println(" | Status: FAULT");
  }

  delay(1000);
}

void normalMode() {
  digitalWrite(greenLed, HIGH);
  digitalWrite(yellowLed, LOW);
  digitalWrite(redLed, LOW);
  noTone(buzzer);
}

void warningMode() {
  digitalWrite(greenLed, LOW);
  digitalWrite(yellowLed, HIGH);
  digitalWrite(redLed, LOW);
  noTone(buzzer);
}

void faultMode() {
  digitalWrite(greenLed, LOW);
  digitalWrite(yellowLed, LOW);
  digitalWrite(redLed, HIGH);
  tone(buzzer, 1000);
}