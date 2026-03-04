#include <iostream>
using namespace std;
class Ride
 {
protected:
    string passengerName;
    int rideID;
    double baseFare;

public:
    Ride(string name, int id, double fare) : passengerName(name), rideID(id), baseFare(fare)
     {
     }

    virtual void displayRideDetails()
     {
        cout << "Passenger: " << passengerName << endl;
        cout << "Ride ID: " << rideID << endl;
    }

    virtual double calculateFare() = 0; 
    virtual ~Ride()
     {
    } 
};


class EconomyRide : public Ride 
{
private:
    double distanceKm;

public:
    EconomyRide(string name, int id, double fare, double distance)
        : Ride(name, id, fare), distanceKm(distance) {}

    void displayRideDetails() override
     {
        Ride::displayRideDetails();
        cout << "Distance (km): " << distanceKm << endl;
    }

    double calculateFare() override 
    {
        return baseFare + (distanceKm * 8);
    }
};

// LuxuryRide class inheriting from Ride
class LuxuryRide : public Ride
 {
private:
    double distanceKm;
    double serviceCharge;

public:
    LuxuryRide(string name, int id, double fare, double distance, double charge)
        : Ride(name, id, fare), distanceKm(distance), serviceCharge(charge) 
        {
        }

    void displayRideDetails() override
     {
        Ride::displayRideDetails();
        cout << "Distance (km): " << distanceKm << endl;
        cout << "Service Charge: " << serviceCharge << endl;
    }

    double calculateFare() override {
        return baseFare + (distanceKm * 12) + serviceCharge;
    }
       };

int main() 
{
    
    EconomyRide economy("Sara", 201, 100, 15);
    economy.displayRideDetails();
    cout << "Final Fare: " << economy.calculateFare() << endl;
    cout << endl;

    
    LuxuryRide luxury("Ahmed", 305, 120, 10, 80);
    luxury.displayRideDetails();
    cout << "Final Fare: " << luxury.calculateFare() << endl;

    return 0;
}