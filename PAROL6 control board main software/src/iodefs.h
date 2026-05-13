#ifndef IODEFS_H
#define IODEFS_H

#include <Arduino.h>

// ================= STEP & DIR PINS =================
// 1-to-1 Mapping to PAROL6 Kinematics

#define PUL1 33 // J1 Step (Base)
#define DIR1 32 
    
#define PUL2 13 // J2 Step (Shoulder)
#define DIR2 12 
    
#define PUL3 19 // J3 Step (Elbow)
#define DIR3 21 
    
#define PUL4 14 // J4 Step (Wrist 1)
#define DIR4 27 
    
#define PUL5 22 // J5 Step (Wrist 2)
#define DIR5 23 
    
#define PUL6 26 // J6 Step (Wrist 3)
#define DIR6 25 

// ================= LIMIT SWITCHES =================
// 1-to-1 Mapping assuming your L1-L6 matches J1-J6

#define LIMIT1 5  // Base (Your L6) -- NOTE: Currently broken/not installed
#define LIMIT2 36 // Shoulder (Your L1) -- Normally high
#define LIMIT3 39 // Elbow (Your L2) -- Normally high
#define LIMIT4 18 // Wrist 1 (Your L5) -- Normally low
#define LIMIT5 34 // Wrist 2 (Your L3) -- Normally high
#define LIMIT6 35 // Wrist 3 (Your L4) -- Normally low

// ================= UART PINS =================

#define TMC_RX 15
#define TMC_TX 4
#define TMC2_RX 16
#define TMC2_TX 17

// ================= PAROL6 SYSTEM I/O =================
// Set to 255 (dummy pin) to prevent ESP32 conflicts

#define GLOBAL_ENABLE 255 

#define LED1 255
#define LED2 255

#define SUPPLY_ON_OFF 255
#define SUPPLY_BUTTON_STATE 255

#define INPUT1 255
#define INPUT2 255

#define OUTPUT1 255
#define OUTPUT2 255

#define ESTOP 255 

#endif