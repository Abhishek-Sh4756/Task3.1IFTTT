#include <Wire.h>
#include <BH1750.h>

BH1750 lightMeter;

void setup() {
  Serial.begin(9600);
  Wire.begin();
  lightMeter.begin();
  
  
}

void loop() {
  float lux = lightMeter.readLightLevel();
  Serial.println(lux);   // Send to Node-RED
  delay(2000);
}

// var lux = msg.payload;
// var threshold = 1200;

// var lastState = context.get("lastState") || "below";

// if (lux > threshold && lastState === "below") {
//     context.set("lastState", "above");
//     msg.payload = "Lux crossed above 1200! Current: " + lux;
//     return msg;
// }
// else if (lux <= threshold && lastState === "above") {
//     context.set("lastState", "below");
//     msg.payload = "Lux dropped below 1200! Current: " + lux;
//     return msg;
// }
// else {
//     return null;
// }