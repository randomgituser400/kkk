#include <iostream>
using namespace std;

class Vehicle {
public:
    string brand; int speed;

    void start() {
        cout << "Vehicle start" << endl;
    }

    void stop() {
        cout << "Stopped" << endl;
    }
};

class Car: public Vehicle {
public:
    int doorCount;

    void playMusic() {
        cout << "Music is playing" << endl;
    }
};

class Fly {
public:
    void fly() {
        cout << "fliyng" << endl;
    }
};

class Swimmer {
public:
    void swim() {
        cout << "swimming" << endl;
    }
};

class Duck: public Fly, public Swimmer {
public:
    string color;

    void sound() {
        cout << "Vak vak" << endl;
    }
};

int main() {
    Car c;
    c.brand = "BMW";
    
    c.speed = 300;
    c.doorCount = 2;
    c.start();
    c.playMusic();

    Duck dk;
    dk.fly();
    dk.swim();
    dk.sound();

    return 0;
}
