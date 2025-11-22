#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Car
{
    string model;
    int year;
    double price;

public:
    Car() {}
    Car(string mod, int y, double pr)
    {
        model = mod;
        year = y;
        price = pr;
    }

    void Print()
    {
        cout << model << "\t" << year << "\t" << price << endl;
    }

    void SaveFile(string filename)
    {
        ofstream write(filename);
        write << model << endl;
        write << year << endl;
        write << price << endl;
        write.close();
    }

    void LoadFile(string filename)
    {
        ifstream read(filename);
        getline(read, model); 
        read >> year;
        read >> price;
        read.close();
    }
};

int main()
{
    Car obj1("Audi A5", 2023, 30000);
    obj1.SaveFile("Car.txt");

    Car obj2;
    obj2.LoadFile("Car.txt");

    cout << "Loaded from file:\n";
    obj2.Print();

    return 0;
}
