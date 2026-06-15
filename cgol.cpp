#include <iostream>
#include <vector>

using namespace std;

int main() {
    int rows = 5;
    int cols = 5;
    // Initialise the 5x5 grid
    vector<vector<int>> asdf(rows, vector<int>(cols, 0));
	asdf[1][2]=1;
	asdf[1][3]=1;
	asdf[2][2]=1;
    // Printing using your traditional for loops
    for(int row = 0; row < rows; row++) {
        for(int col = 0; col < cols; col++) {
            cout << asdf[row][col] << " ";
        }
        cout << endl;
    }

    return 0;
}

