int relayPin=7;
void setup() {
  pinMode(relayPin,OUTPUT);
  // put your setup code here, to run once:

}

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite(relayPin,LOW);
delay(3000);

digitalWrite(relayPin,HIGH);
delay(3000);
}
