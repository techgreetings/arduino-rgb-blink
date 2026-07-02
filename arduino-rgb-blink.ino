int temperature =52;

void setup(){
pinMode(6,OUTPUT);
pinMode(7,OUTPUT);
pinMode(8,OUTPUT);
}

void loop(){
  //first light of code.
  if (temperature<50 && temperature>10)
  {
    digitalWrite(6,HIGH);
      delay(500);
    digitalWrite(6,LOW);
      delay(500);
  }
  //Second light of code.
   else if (temperature<70 && temperature>50)
    {
      digitalWrite(7,HIGH);
          delay(500);
      digitalWrite(7,LOW);
          delay(500);
    }
     //Third light of code.
    else
     {
      digitalWrite(8,HIGH);
          delay(500);
      digitalWrite(8,LOW);
          delay(500);
     }
}