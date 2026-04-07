#include <iostream>
#include <climits>
using namespace std;

#define N 4

int cost[N][N] = {
    {9, 2, 7, 8},
    {6, 4, 3, 7},
    {5, 8, 1, 8},
    {7, 6, 9, 4}
};

bool assigned[N];
int minCost = INT_MAX;

// Function to calculate cost using Branch & Bound
void assignTask(int person, int currCost) {
    if (person == N) {
        minCost = min(minCost, currCost);
        return;
    }

    for (int task = 0; task < N; task++) {
        if (!assigned[task]) {
            assigned[task] = true;

            // Bounding condition
            if (currCost + cost[person][task] < minCost) {
                assignTask(person + 1, currCost + cost[person][task]);
            }

            assigned[task] = false;
        }
    }
}

int main() {
    for (int i = 0; i < N; i++)
        assigned[i] = false;

    assignTask(0, 0);

    cout << "Minimum assignment cost: " << minCost;
    return 0;
}