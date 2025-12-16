#include <iostream>
#include <cmath>

int bias = 2;
auto inputs= {1,2,3};
auto weights= {0.7,0.8,0.9};

class Nueron{
    public:
double sigmoid(auto input) { 
    double result = 1 / (1 + std::exp(-input));
    std::cout << result << std::endl;
    return result;
}


void activation(int nu){
    sigmoid(nu);
}

void nueron_chickenbob(int input, int weights){
    int nu=(input * weights)+bias;
    activation(nu);
    return activation(nu);
}
};

int nueron(){

    Nueron nueron1;
    nueron1.sigmoid(inputs);
    nueron1.nueron_chickenbob(inputs, weights);
    return 0;
    
    
}

