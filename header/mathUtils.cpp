#include "mathUtils.h"
#include <iostream>
#include <cmath>


double square(double num){
    double num2 = sqrt(num);
    std::cout << "square rooted "<< num2 << std::endl;
    return 0;
}
float absolute(float num) {
    float num2 = abs(num);
    std::cout << "absolute value "<< num2 << std::endl;
    return 0;
}
float floor2(float num) {
    float num2 = floor(num);
    std::cout << "rounded down "<< num2 << std::endl;
    return 0;
}