void setup() {
  pinMode(D2,OUTPUT);
 // pinMode(D8,OUTPUT);

}

void loop() {
  digitalWrite(D8,HIGH);
  delay(1000);
  digitalWrite(D2,LOW);
  delay(1000);
  digitalWrite(D8,LOW);
  delay(1000);
  digitalWrite(D2,HIGH);
  delay(1000);

}
