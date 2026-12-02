#include <array>
#include <iostream>
#include <print>
#include <string>
#include <vector>
#include <fstream>
#include <unordered_map>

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
    std::unordered_map<int, int> counts;
    for (int x : data) counts[x]++;
    std::array<std::pair<int, int>, 3> most_common_values{};
    for (const auto& [key, value] : counts)
    {
        if (value >= most_common_values[0].second)
        {
            most_common_values[2] = most_common_values[1];
            most_common_values[1] = most_common_values[0];
            most_common_values[0] = {key, value};
        }
        else if (value >= most_common_values[1].second)
        {
            most_common_values[2] = most_common_values[1];
            most_common_values[1] = {key, value};
        }
        else if (value >= most_common_values[2].second) {
            most_common_values[2] = {key, value};
        }
    }

    int combined_result = most_common_values[0].first
                        * most_common_values[1].first
                        * most_common_values[2].first;

    std::println("{}, {}", most_common_values, combined_result);
    return 0;
}