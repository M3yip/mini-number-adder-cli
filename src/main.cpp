#include "libarycpp.h"

namespace calculation{
    int add(int number_a, int number_b){ return number_a + number_b;}
}

int main(int argc, char* argv[]){
    std::cout << "AMcalculator cli v0.01";
    std::cout << "Build time " << __DATE__ << " " << __TIME__ << "\n";
    if(argc != 3){std::cerr << "ArgError"; return 1;}

    long long int a = 0;
    long long int b = 0;

    try {
        a = std::stoi(argv[1]);
        b = std::stoi(argv[2]);
    } catch (...) {
        std::cerr << "Error:Failed to convert to int";
        return 1;
    }
    
    std::cout << calculation::add(a,b);

}