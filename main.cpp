#include <iostream>
using namespace std;

class Avtomobil {
    double tezlik=0;
    public:
    string rang;
    string model;
    void SpeedSetter(const double Tezlik) {
        if (tezlik >= 0 && tezlik <= 450 ) {
            tezlik=Tezlik;
        }
    }
    [[nodiscard]] double SpeedGetter() const {
        return tezlik;
    }

};

int main() {
    Avtomobil cobalt;
    cobalt.model="Cobalt";
    cobalt.rang="Qizil";
    cobalt.SpeedSetter(45);
    cout<<"Model:"<<cobalt.model<<endl;
    cout<<"Rang:"<<cobalt.rang<<endl;
    cout<<"Speed:"<<cobalt.SpeedGetter()<<endl;
}
