#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;
//difference = target_speed - current_speed;
//acceleration = kp * error;

int main(){
    double target_speed, difference;

    double current_speed = 0.0;
    double acceleration = 0.0;

    const double kp = .25;   //Constant, keeps simulation smooth

    cout<<"Enter current speed (mph): ";
    cin>>current_speed;
    cout<<"Enter target speed (mph): ";
    cin>> target_speed;
    cout<< fixed << setprecision(2)<< endl;
    cout<<"Simulating Cruise Control: " << endl;

    bool target_reached = false;   

    for(int t = 0 ; t < 50; t++){       //T can be changed depending on how many iterations is needed.
        //calculate the error/difference
        difference =  target_speed - current_speed;
        acceleration = kp * difference;

        if(current_speed < target_speed){
             current_speed += acceleration;
        }
        else
        {
            current_speed -= 0.02 *current_speed;
        }
        cout<<"Time: " << t << endl;
        cout<<"Speed: " << current_speed <<" mph" << endl;
        cout<<"difference: " << difference << endl;

        if(fabs(difference) <= 0.25){
            if(!target_reached){  
                cout<<"--- Target speed first met at "<< t <<" seconds ---" << endl; 
                target_reached = true;   
            }
            cout<<"Status: CRUISING (holding target speed)" << endl;
        }
        else{
            cout<<"Status: ADJUSTING" << endl;
        }
    }

    return 0;
}

