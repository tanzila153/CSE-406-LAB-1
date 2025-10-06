/*
  Blink

  Turns an LED on for one second, then off for one second, repeatedly.

  Most Arduinos have an on-board LED you can control. On the UNO, MEGA and ZERO
  it is attached to digital pin 13, on MKR1000 on pin 6. LED_BUILTIN is set to
  the correct LED pin independent of which board is used.
  If you want to know what pin the on-board LED is connected to on your Arduino
  model, check the Technical Specs of your board at:
  https://docs.arduino.cc/hardware/

  modified 8 May 2014
  by Scott Fitzgerald
  modified 2 Sep 2016
  by Arturo Guadalupi
  modified 8 Sep 2016
  by Colby Newman

  This example code is in the public domain.

  https://docs.arduino.cc/built-in-examples/basics/Blink/
*/

// the setup function runs once when you press reset or power the board
//const int sensorPin = A0 ;
//void setup() {
  // 
  //Serial.begin(9600);
 // initialize digital pin LED_BUILTIN as an output.
 //pinMode(LED_BUILTIN, OUTPUT);
//}

// the loop function runs over and over again forever
//void loop() {
 // int sensorValue = analogRead ( sensorPin ) ;
  // Print the value to the Serial Monitor
//Serial . print ("Raw Sensor Value : ") ;
//Serial . println ( sensorValue ) ;
  //digitalWrite(LED_BUILTIN, HIGH); 
 //Serial.print("High"); // turn the LED on (HIGH is the voltage level)
  //delay(1000);                      // wait for a second
  //digitalWrite(LED_BUILTIN, LOW); 
   //Serial.print("Low");
    // turn the LED off by making the voltage LOW
  //delay(1000);                      // wait for a second
//}


/*const int sensorPin = A0;    // Analog pin connected to sensor signal
const int dryValue = 900;    // Calibrate for your sensor (dry reading)
const int submergedValue = 200; // Calibrate for your sensor (fully submerged)

const int LOW_LEVEL = 25;
const int MEDIUM_LEVEL = 75;
const int HIGH_LEVEL = 95;

void setup() {
  Serial.begin(9600);
}

void loop() {
  int sensorValue = analogRead(sensorPin);
  int percentage = map(sensorValue, dryValue, submergedValue, 0, 100);
  percentage = constrain(percentage, 0, 100);

  // Print values for plotting
  Serial.print(sensorValue);
  Serial.print(",");
  Serial.println(percentage);

  // Check thresholds and print alerts
  if (percentage < LOW_LEVEL) {
    Serial.println("Alert: LOW WATER LEVEL");
  } else if (percentage < MEDIUM_LEVEL) {
    Serial.println("Water level is MEDIUM");
  } else if (percentage >= HIGH_LEVEL) {
    Serial.println("Alert: HIGH WATER LEVEL");
  }

  delay(100);
}*/



const int sensorPin = A0;        // Analog pin connected to the sensor
const int dryValue = 900;        // Calibrate this for dry sensor reading
const int submergedValue = 200;  // Calibrate this for fully submerged sensor reading

int prevPercentage = 0;

void setup() {
  Serial.begin(9600);
}

void loop() {
  int sensorValue = analogRead(sensorPin);
  int percentage = map(sensorValue, dryValue, submergedValue, 0, 100);
  percentage = constrain(percentage, 0, 100);


  int rateOfChange = percentage - prevPercentage;
  prevPercentage = percentage;

  // Print percentage and rate of change for plotting
  Serial.print(percentage);
  Serial.print(",");
  Serial.println(rateOfChange);

  delay(100);
}








