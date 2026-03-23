#include <iostream>
#include <bitset>

int main() {
 // Define the register with 8 bits
 unsigned char reg = 0b10101010; // Example value
 
 // Define the mask to extract the lower 4 bits 
 // unsigned char mask = 0b00001111;
 unsigned char mask = 0x0f;
 
 // Perform bitwise AND operation with the mask 
 unsigned char result = reg & mask;
 
 // Output the result
 std::cout << "Original register value: " << std::bitset<8>(reg) << std::endl;
 std::cout << "Masked result: " << std::bitset<8>(result) << std::endl;
 
 return 0;
}
