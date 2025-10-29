#include <iostream>
#include <ctime>

using str_t = std::string;

int main() {
    time_t timeCur = time(0);
    srand(timeCur);
    int fun = rand() %3;
    str_t foe;
    switch(fun) {
        case 0: foe = "a pot of gold!\n"; break;
        case 1: foe = "a double tailed dragon!\n"; break;
        case 2: foe = "Purple Ryan!\n"; break;
    }

    std::cout << "On your path you see " << foe;

    return 0;
}