int trig=7;
int echo=6;
int timeInMicro;
int distanceInCm;
long duration;
float distance;

void setup() {
 Serial.begin(9600);
 pinMode(6,INPUT);
 pinMode(7,OUTPUT);
}
void loop() {
  digitalWrite(trig,LOW);
  delayMicroseconds(2);
  digitalWrite(trig,HIGH);
  delayMicroseconds(10);
  timeInMicro = pulseIn(echo, HIGH);
  distanceInCm = timeInMicro / 29 / 2;
  Serial.println(distanceInCm);
}
 if(duration>0 && distance <=10 )
 {
  digitalWrite(ledPin,HIGH);
  Serial.println("LED ON");
 }
 else
 {
  digitalWrite(ledPin,LOW);
  Serial.println("LED OFF");
 }
 delay(500);

}