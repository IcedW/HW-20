#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    string filename = "cities.txt";
    ofstream out(filename);
    out << "kyiv\n";
    out << "lviv\n";
    out << "odessa\n";
    out << "kharkiv\n";
    out << "dnipro\n";
    out << "vinnytsia\n";
    out << "poltava\n";
    out << "chernihiv\n";
    out << "uzhhorod\n";
    out << "ivano frankivsk\n";
    out.close();

    ifstream in(filename);
    string cities[10];
    int count = 0;
    while (count < 10 && getline(in, cities[count])) {
        count++;
    }
    in.close();

    srand(time(0));
    int index = rand() % count;
    cout << cities[index] << "\n";
}