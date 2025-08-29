#include <USBHost_t36.h>

USBHost myusb;
// BluetoothController bluet(myusb, true, "0000");
BluetoothController bluet(myusb); 
JoystickController joystick(myusb);

void setup() {
  Serial.begin(9600);
  myusb.begin();

  Serial.println("=== PS4 Bluetooth Pairing ===");
}

void loop() {
  myusb.Task();

  if (joystick.available()) {
    joystick.setLEDs(255, 255, 0);
    int8_t lx = map(joystick.getAxis(0),0,255,-127,127);
    if(abs(lx)<=10) lx = 0;
    int8_t ly = map(joystick.getAxis(1),0,255,-127,127);
    if(abs(ly)<=10) ly = 0;
    int8_t rx = map(joystick.getAxis(2),0,255,-127,127);
    if(abs(rx)<=10) rx = 0;
    int8_t ry = map(joystick.getAxis(5),0,255,-127,127);
    if(abs(ry)<=10) ry = 0;

    Serial.print("LX: "); Serial.print(lx);
    Serial.print(" LY: "); Serial.print(ly);
    Serial.print(" RX: "); Serial.print(rx);
    Serial.print(" RY: "); Serial.print(ry);
    Serial.print(" L2: "); Serial.print(joystick.getAxis(3));
    Serial.print(" R2: "); Serial.println(joystick.getAxis(4));

    uint32_t buttons = joystick.getButtons();
    if (buttons & 0x02) Serial.println("Cross (X) pressed");   //02
    if (buttons & 0x04) Serial.println("Circle (O) pressed");   //04
    if (buttons & 0x01) Serial.println("Square pressed");     //01
    if (buttons & 0x08) Serial.println("Triangle pressed");
    if (buttons & 0x10) Serial.println("L1 pressed");
    if (buttons & 0x20) Serial.println("R1 pressed");
    if (buttons & 0x100) Serial.println("Share pressed");
    if (buttons & 0x200) Serial.println("Options pressed");
    if (buttons & 0x400) Serial.println("L3 pressed");
    if (buttons & 0x800) Serial.println("R3 pressed");
    if (buttons & 0x1000) Serial.println("PS pressed");
    if (buttons & 0x2000) Serial.println("TouchPad pressed");
    if (buttons & 0x10000) Serial.println("UP");
    if (buttons & 0x20000) Serial.println("Right");
    if (buttons & 0x40000) Serial.println("down");
    if (buttons & 0x80000) Serial.println("left");
 

  }
}



// if (joystick.available()) {
  

// }