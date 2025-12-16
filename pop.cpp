#include <iostream>
#include <cmath>

int bias = 2;
auto inputs= {1,2,3};
int w;
auto weights= {7,8,9};

class Nueron{
    public:
double sigmoid(auto input) { 
    double result = 1 / (1 + std::exp(-input));
    std::cout << result << std::endl;
    return result;
}


void weightv(int w){
    double weights_in = sigmoid(w);
}

void activation(int nu){
    sigmoid(nu);
}

void nueron_chickenbob(int input, int weights_in){
    int nu=(input + weights_in)+bias;
    activation(nu);
    
}

};

