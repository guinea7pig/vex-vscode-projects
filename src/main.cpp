/*                                                                            */
/*    Module:       main.cpp                                                  */
/*    Author:       VEX                                                       */
/*    Created:      Wed Sep 25 2019                                           */
/*    Description:  Clawbot Template (Individual Motors)                      */
/*                                                                            */
/*    Name:                                                                   */
/*    Date:                                                                   */
/*    Class:                                                                  */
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

#pragma endregion VEXcode Generated Robot Configuration

/*----------------------------------------------------------------------------*/
/*                                                                            */
/*    Module:       main.cpp                                                  */
/*    Author:       {author}                                                  */
/*    Created:      {date}                                                    */
/*    Description:  V5 project                                                */
/*                                                                            */
/*----------------------------------------------------------------------------*/

// Include the V5 Library
#include "vex.h"
  
// Allows for easier use of the VEX Library
using namespace vex;

void  dispaly()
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
  Brain.Screen.print("[0%] loading vexos");
  Brain.Screen.newLine();
  wait(1,seconds);
  Brain.Screen.newLine();
  Brain.Screen.print("[10%] loading vexos");
  wait(2.3,seconds);
  Brain.Screen.newLine();
  Brain.Screen.print("20%] loading vexos");
  wait(1.5,seconds);
  Brain.Screen.newLine();
Brain.Screen.print("30%] loading vexos");  
wait(0.4,seconds);
  Brain.Screen.newLine();
Brain.Screen.print("40%] loading vexos");  
  wait(0.8,seconds);
Brain.Screen.print("50%] loading vexos"); 
  Brain.Screen.newLine();
  wait(0.5,seconds);
Brain.Screen.print("60%] loading vexos"); 
Brain.Screen.newLine();
wait(0.5,seconds);
Brain.Screen.print("[70%] loading vexos"); 
  Brain.Screen.newLine();
  wait(0.3,seconds);
Brain.Screen.print("80%] loading vexos"); 
  Brain.Screen.newLine();
  wait(0.4,seconds);
  Brain.Screen.newLine();
  Brain.Screen.print("90%] loading vexos");  
  wait(1.5,seconds);
  Brain.Screen.newLine();
  Brain.Screen.print("100%] loading vexos");  
    wait(1.5,seconds);
  Brain.Screen.newLine();
  Brain.Screen.print("vexos loaded. loading userdata");  
    wait(1.5,seconds);

  Brain.Screen.newLine();
  Brain.Screen.print("welcome to vex os"); 








 Brain.Screen.clearScreen();
  Brain.Screen.print("VEXcode");

  //Brain.Screen.clearScreen();
  Brain.Screen.print("volt");

}

void battery1()
{
Brain.Battery.voltage(volt);
Brain.Battery.current(amp);
Brain.Battery.current();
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
/*
Controller1.Screen.print("kai weavers program");
Controller1.Screen.newLine();
//what buttons pushing
Controller1.Screen.print("button pushed");

//copy right info lol
Controller1.Screen.print("©kai weaver 2025");
*/
}

int main() {
  // Initializing Robot Configuration. DO NOT REMOVE!
  vexcodeInit();
  printf("project started");
  // Begin project code
  //calling stuff
  dispaly();
  //want to wait for intial boot u
  movmenent();
  Controllerinfo();

}



void mainui()
{
  
}

void battery()
{
Brain.Battery.voltage(volt);
Brain.Battery.current(amp);
Brain.Battery.capacity();
}


void moterinfo()
{
//motor 3// arm motor
//motor 1//left motor 
//motor 2 //right motor
//Motor3.position(degrees);
//Drivetrain
}






