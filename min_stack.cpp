#include <iostream>                                 //ask
#include <stack>
#include <climits>

using namespace std;

#define ll long long int

class MinStack {
public:
    stack<ll> st;
    ll mn;
    
    MinStack() {
        this->mn = LLONG_MAX;
    }
    
    void push(int val) {
        ll value = val;
        if (st.empty()) {
            mn = value;
            st.push(value);
        } else {
            if (value < mn) {
                st.push(2 * value - mn);
                mn = value;
            } else {
                st.push(value);
            }
        }
    }
    
    void pop() {
        if (st.empty()) return;
        
        ll topVal = st.top();
        st.pop();
        
        if (topVal < mn) {
            mn = 2 * mn - topVal;
        }
    }
    
    int top() {
        ll topVal = st.top();
        if (topVal < mn) {
            return (int)mn;
        }
        return (int)topVal;
    }
    
    int getMin() {
        return (int)mn;
    }
};

int main() {
    MinStack* minStack = new MinStack();
    
    minStack->push(5);
    minStack->push(3);
    minStack->push(7);
    
    cout << "Current Min: " << minStack->getMin() << endl; // Returns -3
    
    minStack->pop();
    
    cout << "Top Element: " << minStack->top() << endl;    // Returns 0
    cout << "Current Min: " << minStack->getMin() << endl; // Returns -2
    
    delete minStack;
    return 0;
}