/**
 *        @file: gas.cc
 *      @author: Andrew Selinsky
 *        @date: September 9, 2025
 *       @brief: Calculates miles per gallon values given mileages from the user
 *  
 */

#include <iostream>
#include <iomanip>
using namespace std;

const double TOWN_MILES_PER_GALLON = 22.5;
const double HIGHWAY_MILES_PER_GALLON = 29.5;

int main(){

    double townMiles = 0;
    double highwayMiles = 0;
    double townGasConsumption = 0;
    double highwayGasConsumption = 0;
    double totalMiles = 0;
    double totalGasConsumption = 0;
    double averageMPG = 0;

    cout << "Enter the number of miles driven in town: ";
    cin >> townMiles;

    if (townMiles < 0){
        cout << "\n";
        cout << "--------------- Gas consumption -------------------" << endl;
        cout << "Error: number of miles driven in town cannot be negative" << endl;
        cout << "---------------------------------------------------" << endl;
        return 0;
    }

    cout << "Enter the number of miles driven on the highway: ";
    cin >> highwayMiles;

    if (highwayMiles < 0){
        cout << "\n";
        cout << "--------------- Gas consumption -------------------" << endl;
        cout << "Error: number of miles driven on highway cannot be negative" << endl;
        cout << "---------------------------------------------------" << endl;
        return 0;
    }


    townGasConsumption = townMiles / TOWN_MILES_PER_GALLON;
    highwayGasConsumption = highwayMiles / HIGHWAY_MILES_PER_GALLON;
    totalMiles = townMiles + highwayMiles;
    totalGasConsumption = townGasConsumption + highwayGasConsumption;
    averageMPG = totalMiles / totalGasConsumption;
    

    cout << fixed;
    cout << setprecision(1);

    cout << "\n";

    cout << "--------------- Gas consumption -------------------" << endl;
    cout << "The number of miles driven in town: " << townMiles << " miles" << endl;
    cout <<  "The gas consumption for town driving: " << townGasConsumption << " gallons" << endl;
    cout << "The number of miles driven on the highway: " << highwayMiles << " miles" << endl;
    cout << "The gas consumption for highway driviing: " << highwayGasConsumption << " gallons" << endl;
    cout << "The total miles driven: " << totalMiles << " miles" << endl;
    cout << "The total gas consumption: " << totalGasConsumption << " gallons" << endl;

    if (townMiles == 0 && highwayMiles == 0){
        cout << "No Average can be calculated" << endl;
    }

    else {
        cout << "The average mpg for the trip: " << averageMPG << " miles/gallon" << endl;
    }
    
    cout << "---------------------------------------------------" << endl;

    return 0;
}