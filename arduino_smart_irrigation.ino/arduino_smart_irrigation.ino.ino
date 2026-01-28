int sensorPin = A0;     // Soil moisture sensor
int relayPin = 7;      // Relay module
int threshold = 500;   // Moisture threshold

void setup() {
  pinMode(relayPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int moistureValue = analogRead(sensorPin);
  Serial.println(moistureValue);

  if (moistureValue < threshold) {
    digitalWrite(relayPin, HIGH);  // Pump ON
  } else {
    digitalWrite(relayPin, LOW);   // Pump OFF
  }

  delay(1000);
}
