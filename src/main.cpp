/*                                                                            */
/*    Module:       main.cpp                                                  */
/*    Author:       VEX                                                       */
/*    Created:      Wed Sep 25 2019                                           */
/*    Description:  Clawbot Template (Individual Motors)                      */
/*                                                                            */
/*    Name: kai weaver                                                        */
/*    Date: dec-4-2026 last updated                                           */
/*    Class:robotics 2                                                        */
/*                                                                            */
/*----------------------------------------------------------------------------*/

// ---- START VEXCODE CONFIGURED DEVICES ----
// Robot Configuration:
// [Name]               [Type]        [Port(s)]
// LeftMotor            motor         1               
// RightMotor           motor         10              
// ClawMotor            motor         3               
// ArmMotor             motor         8               
// ---- END VEXCODE CONFIGURED DEVICES ----

// Include the V5 Library
#include "vex.h"
  
// Allows for easier use of the VEX Library
using namespace vex;



#pragma region VEXcode Generated Robot Configuration
// Make sure all required headers are included.
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <math.h>
#include <string.h>


#include "vex.h"

using namespace vex;

// Brain should be defined by default
brain Brain;


// START V5 MACROS
#define waitUntil(condition)                                                   \
  do {                                                                         \
    wait(5, msec);                                                             \
  } while (!(condition))

#define repeat(iterations)                                                     \
  for (int iterator = 0; iterator < iterations; iterator++)
// END V5 MACROS


// Robot configuration code.
controller Controller1 = controller(primary);
motor Motor1 = motor(PORT1, ratio18_1, false);



// generating and setting random seed
void initializeRandomSeed(){
  int systemTime = Brain.Timer.systemHighResolution();
  double batteryCurrent = Brain.Battery.current();
  double batteryVoltage = Brain.Battery.voltage(voltageUnits::mV);

  // Combine these values into a single integer
  int seed = int(batteryVoltage + batteryCurrent * 100) + systemTime;

  // Set the seed
  srand(seed);
}



void vexcodeInit() {

  //Initializing random seed.
  initializeRandomSeed(); 
}


// Helper to make playing sounds from the V5 in VEXcode easier and
// keeps the code cleaner by making it clear what is happening.
void playVexcodeSound(const char *soundName) {
  printf("VEXPlaySound:%s\n", soundName);
  wait(5, msec);
}



// define variable for remote controller enable/disable
bool RemoteControlCodeEnabled = true;

#pragma endregion VEXcode Generated Robot Configuration

// Include the V5 Library
#include "vex.h"
  
// Allows for easier use of the VEX Library
  using namespace vex;
  float brain_voltage=0;
  float brain_amps=0;

void  fake_bootup()
{
  //init but not main screeen
  //made to look like linux boot screnn
  //this linux boot screen is based off my hp envy
  Brain.Screen.setPenColor(green);
  //brain is 10 charcters long
  Brain.Screen.print("mounting /home/kai");
  wait(1,seconds);
  Brain.Screen.newLine();
  Brain.Screen.print("[ok] mounted /home/kai"); 
  wait(1,seconds);
  Brain.Screen.newLine();
  Brain.Screen.print("[ok] reached target for local filesystems");
  wait(1,seconds);
  Brain.Screen.newLine();
  Brain.Screen.print("[ok] loaded hardware drivers");
  wait(1,seconds);
  Brain.Screen.newLine();
  Brain.Screen.print("[0%] loading vexos");
  wait(1,seconds);
  Brain.Screen.newLine();
  Brain.Screen.print("[10%] loading vexos");
  wait(2.3,seconds);
  Brain.Screen.newLine();
  Brain.Screen.print("[20%] loading vexos");
  wait(1.5,seconds);
  Brain.Screen.newLine();
  Brain.Screen.print("[30%] loading vexos");  
  wait(0.4,seconds);
  Brain.Screen.newLine();
  Brain.Screen.print("[40%] loading vexos");  
  wait(0.8,seconds);
  Brain.Screen.newLine();
  Brain.Screen.print("[50%] loading vexos"); 
  Brain.Screen.newLine();
  wait(0.5,seconds);
  Brain.Screen.print("[60%] loading vexos"); 
  Brain.Screen.newLine();
  wait(0.5,seconds);
  Brain.Screen.print("[70%] loading vexos"); 
  Brain.Screen.newLine();
  wait(0.3,seconds);
  Brain.Screen.print("[80%] loading vexos"); 
  Brain.Screen.newLine();
  wait(0.4,seconds);
  Brain.Screen.newLine();
  Brain.Screen.print("[90%] loading vexos");  
  wait(1.5,seconds);
  Brain.Screen.newLine();
  Brain.Screen.print("[100%] loading vexos");  
  wait(1.5,seconds);
  Brain.Screen.newLine();
  Brain.Screen.print("vexos loaded. loading userdata");  
  wait(1.5,seconds);
  Brain.Screen.newLine();
  Brain.Screen.print("welcome to vex os"); 
  Brain.Screen.clearScreen();
}

void motor_info()
{
  Brain.Screen.drawRectangle(0, 0, 225, 65);
  Brain.Screen.setCursor(1,2);
 / Brain.Screen.print("Power info:");
  Brain.Screen.newLine();
  Brain.Screen.setCursor(2,2);
 // Brain.Screen.print("voltage: %f ",brain_voltage);
  Brain.Screen.newLine();
  Brain.Screen.setCursor(3,2);
  //Brain.Screen.print("Amps: %f ",brain_amps);
}

void battery_info_display()
{
  Brain.Screen.drawRectangle(0, 0, 225, 65);
  Brain.Screen.setCursor(1,2);
  Brain.Screen.print("Power info:");
  Brain.Screen.newLine();
  Brain.Screen.setCursor(2,2);
  Brain.Screen.print("voltage: %f ",brain_voltage);
  Brain.Screen.newLine();
  Brain.Screen.setCursor(3,2);
  Brain.Screen.print("Amps: %f ",brain_amps);

}

void get_battery_info()
{
  //while (1) 
  // {
  brain_voltage=Brain.Battery.voltage(volt);
  brain_amps=Brain.Battery.current(amp);
  //}
  ///Brain.Battery.capacity() dont know what value this returens
}

void displays()
{
  get_battery_info();
  motor_info();
  battery_info_display();
}

void movmenent()
{
  /*
  Drivetrain.driveFor(forward, 200, mm);
  Drivetrain.turnFor(right, 90, degrees);
  Drivetrain.driveFor(forward, 200, mm);
  Drivetrain.turnFor(right, 90, degrees);
  Drivetrain.driveFor(forward, 200, mm);
  Drivetrain.turnFor(right, 90, degrees);
  Drivetrain.driveFor(forward, 200, mm);
  Motor3.spinFor(forward, 180, degrees);
  claw.spinFor(forward, 180, degrees);
  Drivetrain.temperature(percent);
  */
}

void armmotor()
{
  
}

void Controllerinfo()
{
  //DISPLAUS INFO ON THE CONTROLLER SCREEN
  Controller1.Screen.print("kai weavers program");
  Controller1.Screen.newLine();
  //what buttons pushing
  Controller1.Screen.print("button pushed");

  //copy right info lol
  Controller1.Screen.print("©kai weaver 2026");
}

int main() {
  // Initializing Robot Configuration. DO NOT REMOVE!
  vexcodeInit();
  printf("project started");
  // Begin project code
  //calling stuff
  fake_bootup();
  displays();
  movmenent();
  Controllerinfo();
}





