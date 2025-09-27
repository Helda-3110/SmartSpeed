#include <ESP8266WiFi.h>

const char* ssid = "Helda";
const char* password = "123456789";

const int motorPin = D2; 
const int motorspeedConnected = 128; 
const int motorspeedNotConnected = 255; 

void setup() {
  pinMode(motorPin, OUTPUT);
  
  Serial.begin(115200);
  delay(10);
  
  // Connect to WiFi
  Serial.println();
  Serial.print("Connecting to ");
  Serial.println(ssid);
  
  WiFi.begin(ssid, password);
  
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  
  Serial.println("");
  Serial.println("WiFi connected");
  Serial.println("IP address: ");
  Serial.println(WiFi.localIP());
}

void loop() {
  if (WiFi.status() == WL_CONNECTED) {
    analogWrite(motorpin, motorspeedConnected);
  } else {
    // Set motor to reduced speed when connected
    analogWrite(motorPin, motorspeedNotConnected);
  }
  
  delay(1000); // Wait for a second
}