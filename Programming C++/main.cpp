//
//  main.cpp
//  Programming C++
//
//  Created by Javlonbek Dev on 15/01/25.
//

#include <iostream>
#include <cstdlib>

using namespace std;

int main() {
    const short minValue = 1;
    const short maxValue = 6;
    srand(time_t(0));
    short first = (rand() %(maxValue - minValue + 1)) + minValue;
    short second = (rand() %(maxValue - minValue + 1)) + minValue;
    
    cout << first << ", " << second;
    
    cout << "\n";
    return 0;
}
