#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // Read grid dimensions
    int width, height;
    if (!(cin >> width >> height)) return 0;

    // Initialize grid with zeros
    vector<vector<int>> grid(height, vector<int>(width, 0));

    // Read and place the apple (marked as 5)
    int appleX, appleY;
    cin >> appleX >> appleY;
    if (appleX >= 0 && appleX < width && appleY >= 0 && appleY < height) {
        grid[appleY][appleX] = 5;
    }

    // Read number of snakes
    int numSnakes;
    cin >> numSnakes;

    // Process each snake
    for (int s = 1; s <= numSnakes; s++) {
        int numPoints;
        cin >> numPoints;

        vector<int> xs(numPoints);
        vector<int> ys(numPoints);
        
        for (int i = 0; i < numPoints; i++) {
            cin >> xs[i] >> ys[i];
        }

        // Draw snake bodies between joints
        for (int i = 0; i < numPoints - 1; i++) {
            int x1 = xs[i], y1 = ys[i];
            int x2 = xs[i + 1], y2 = ys[i + 1];

            // Horizontal movement
            if (y1 == y2) {
                int startX = min(x1, x2);
                int endX = max(x1, x2);
                for (int x = startX; x <= endX; x++) {
                    grid[y1][x] = s;
                }
            } 
            // Vertical movement
            else if (x1 == x2) {
                int startY = min(y1, y2);
                int endY = max(y1, y2);
                for (int y = startY; y <= endY; y++) {
                    grid[y][x1] = s;
                }
            }
        }
    }

    // Print the final grid matrix
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            cout << grid[i][j] << (j < width - 1 ? " " : "");
        }
        cout << "\n";
    }

    return 0;
}
