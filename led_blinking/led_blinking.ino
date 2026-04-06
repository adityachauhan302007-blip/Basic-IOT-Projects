// my 1st IOT program


#define my_led 2

void setup(){
  pinMode(my_led ,OUTPUT);
}
 
void loop(){
  //LED ON
  digitalWrite(my_led,HIGH);
  delay(1000);
  
  //LED OFF
  digitalWrite(my_led, LOW);
  delay(1000);
}