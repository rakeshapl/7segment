void setup() {
  // put your setup code here, to run once:
DDRB = 0x3C;
DDRD = 0xFF;
}
unsigned int segment[10] = {0x01 , 0x4F , 0x12 , 0x06 , 0x4C , 0x24 , 0x20 , 0x0F , 0x00 , 0x04} , i=0 , j=0 , a=0 , x=0;

void loop() {
  // put your main code here, to run repeatedly:
 //PORTB = 0x30;
  for(x=0 ; x<10 ; x++)
  {
 for(a=0 ; a<10 ; a++)
 {
for(j=0 ; j<10 ; j++)
{
for(i=0 ; i<10 ; i++)
{
  PORTB = 0x3C;
  PORTD = segment[x];
  delay(5);
  PORTB = 0x38;
  PORTD = segment[a];
  delay(5);
  PORTB = 0x30;
  PORTD = segment[j];
   // PORTB = 0x20;
  delay(5);
  PORTB = 0x20;
  PORTD = segment[i];
  delay(5);
 // PORTB = 0x20;
  //PORTD = 0x7F;
 // delay(1000);
}
PORTD = 0x7F;
delay(2);
}
PORTD = 0x7F;
delay(2);
 }
 PORTD = 0x7F;
delay(2);
}
 PORTD = 0x7F;
delay(2);

}
