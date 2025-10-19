#include <iostream>
#include <vector>

int min_length(std::vector<std::vector<int>>& vec) {
    int len = 0;
    for (int i = vec.size() - 2; i > -1; i--) {
        for (size_t j = 0; j < vec[i].size(); j++) {
            vec[i][j] = std::min(vec[i][j] + vec[i+1][j], vec[i][j] + vec[i+1][j+1]);
        }
    }
    return vec[0][0];
}

int main() {
    std::vector<std::vector<int>> vec1 = {
        {2},
        {3, 4},
        {6, 5, 7},
        {4, 1, 8, 3}
    };
    std::vector<std::vector<int>> vec2 = {
        {-1},
        {2, 3},
        {1, -1, -3},
        {4, 2, 1, 3}
    };

    std::cout << min_length(vec1) << "   " << min_length(vec2);
    return 0;
}