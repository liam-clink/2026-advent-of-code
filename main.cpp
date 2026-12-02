#include <iostream>
#include <string>
#include <vector>
#include <fstream>

std::vector<int> loadtxt(const std::string& filename)
{
    std::ifstream input_file(filename);
    if (!input_file) std::cout << "reading input failed.\n";

    std::vector<int> data;
    int x;
    while (input_file >> x) {
        data.push_back(x);
    }

    return data;
}

int main()
{
    auto data = loadtxt("day1-input.tsv");
    std::cout << data[0] << "\nIs this the first number?\n";
    return 0;
}