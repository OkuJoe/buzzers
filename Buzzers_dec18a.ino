// Buzzer Control via Serial Input
// Enter a number less than 10 to trigger the buzzer.

// 1. GLOBAL VARIABLES
String msg = "Enter your number: "; // 'String' must be capitalized
int mynum;           // To store the user input
int buzz_pin = 8;    // Pin connected to the Positive (+) side of buzzer

// CRITICAL FIX: You cannot name a variable 'delay' because 'delay()' is a command.
int delay_time = 2000; 

void setup() {
  // CONFIGURATION
  Serial.begin(9600); // Fixed spelling of 'Serial'
  
  // Fixed capitalization: 'pinMode' starts with lowercase 'p'
  pinMode(buzz_pin, OUTPUT); 
}

void loop() {
  // 2. PROMPT USER
  Serial.println(msg);

  // 3. WAIT FOR INPUT
  // This 'while' loop pauses the program completely until data arrives.
  // FIX: Serial.available() is a function, so it needs '()' brackets.
  while (Serial.available() == 0) {
    // Do nothing, just wait...
  }

  // 4. READ INPUT
  // FIX: 'parseInt' has a capital 'I'.
  mynum = Serial.parseInt(); 

  // 5. PROCESS LOGIC
  // If the number is less than 10, buzz!
  if (mynum < 10) { 
    Serial.print("Number accepted: ");
    Serial.println(mynum);
    
    digitalWrite(buzz_pin, HIGH); // Turn sound ON
    delay(delay_time);            // Wait
    digitalWrite(buzz_pin, LOW);  // Turn sound OFF
    delay(delay_time);            // Wait
  } 
  else {
    Serial.println("Number is too high! No buzz.");
  }
  
  // 6. CLEAN UP
  // Sometimes extra characters (like 'Enter') stay in the buffer.
  // This helps clear the buffer for the next loop.
  while(Serial.available() > 0) {
    Serial.read();
  }
}




/*
draft code 
// understanding buzzers
/*

connect a buzzer on BB and getting user input on serial monitor


*/
string msg="enter your number ";
int mynum;  // read our number from the monitor
int buzz_pin=8; // the pin our buzzer is connnceted to
int delay=2000;

void setup() {
  // put your setup code here, to run once:
Serail.begin(9600);
PinMode(buzz_pin,OUTPUT);


}

void loop() {
  // put your main code here, to run repeatedly:
Serial.println( msg);

while(Serial.available==0){
 
}

mynum=Serial.parseint();

if(mynum<10){ // we put a condition that the number we put in monitor should not be moret than 10

digitalWrite(buzz_pin,HIGH);
delay(delay);
digitalWrite(buzz_pin,LOW);
delay(delay);
}

}
*/
