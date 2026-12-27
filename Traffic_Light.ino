//create variables and assign the pins to them
int REDPIN=13;
int YELLOWPIN=12;
int GREENPIN=11;
void setup(){ 
  // Sets the pins to output pins using pinMode
pinMode(REDPIN,OUTPUT);
pinMode(YELLOWPIN,OUTPUT);
pinMode(GREENPIN,OUTPUT);
}
void loop()
{
   //Make the LEDs blink in turn:
  //Turn on the Red led,and turn off Yellow and Green leds.
digitalWrite(REDPIN,HIGH);
digitalWrite(YELLOWPIN,LOW);
digitalWrite(GREENPIN,LOW);
delay(2000);
  //Turn on the Yellow led,and turn off Red and Green leds.
digitalWrite(REDPIN,LOW);
digitalWrite(YELLOWPIN,HIGH);
digitalWrite(GREENPIN,LOW);
delay(2000);
  //Turn on the Green led,and turn off Yellow and Red leds.
digitalWrite(REDPIN,LOW);
digitalWrite(YELLOWPIN,LOW);
digitalWrite(GREENPIN,HIGH);
delay(2000);
}