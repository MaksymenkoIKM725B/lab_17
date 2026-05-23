#include <iostream>
#include <cstring>

using namespace std;

class Wheel {
    double radius;
public:
    Wheel() : radius(0.0) {}

    Wheel(double r) : radius(r) {}

    double getRadius() const {
        return radius;
    }
};

class Car {
protected:
    Wheel wheel;
    char* brand;
    double price;
public:
    Car() : wheel(0.0), price(0.0) {
        brand = new char[1];
        brand[0] = '\0';
    }

    Car(double r, const char* b, double p) : wheel(r), price(p) {
        if (b) {
            size_t len = strlen(b) + 1;
            brand = new char[len];
            strcpy_s(brand, len, b);
        }
        else {
            brand = new char[1];
            brand[0] = '\0';
        }
    }

    ~Car() {
        delete[] brand;
    }
};

class Truck : public Car {
    double loadCapacity;
public:
    Truck() : Car(), loadCapacity(0.0) {}

    Truck(double r, const char* b, double p, double lc) : Car(r, b, p), loadCapacity(lc) {}

    ~Truck() {}

    void print() const {
        cout << "Brand: " << brand << endl;
        cout << "Price: " << price << endl;
        cout << "Wheel radius: " << wheel.getRadius() << endl;
        cout << "Load capacity: " << loadCapacity << endl;
    }
};

int main() {
    Truck myTruck(22.5, "Volvo", 85000.0, 15000.0);

    cout << "Truck details:" << endl;
    myTruck.print();

    return 0;
}