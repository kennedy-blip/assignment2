#include <iostream>
#include <vector>
#include <algorithm> // for std::min

using namespace std;

class CustomStack {
private:
    vector<int> stack;
    vector<int> increment;
    int maxSize;

public:
    CustomStack(int maxSize) {
        this->maxSize = maxSize;
        increment.resize(maxSize, 0);
    }

    void push(int x) {
        if (stack.size() < maxSize) {
            stack.push_back(x);
        }
    }

    int pop() {
        if (stack.empty()) return -1;

        int idx = stack.size() - 1;
        int inc = increment[idx];
        if (idx > 0) {
            increment[idx - 1] += inc;
        }
        increment[idx] = 0;

        int val = stack.back() + inc;
        stack.pop_back();
        return val;
    }

    void incrementBottom(int k, int val) {
        int limit = min(k, (int)stack.size());
        if (limit > 0) {
            increment[limit - 1] += val;
        }
    }
};