void setup() {
  Serial.begin(9600);
  pinMode(13,OUTPUT);
  pinMode(A0, INPUT_PULLUP);
}
void loop() {
  float sensorValue = analogRead(A0);
  // Reads the analog input ranging from 0 to 1023
  Serial.println(sensorValue);
  if(sensorValue >= 690)
  {
    digitalWrite(13,HIGH);
  }
  else {
    digitalWrite(13, LOW);
  }
  delay(300);
}
