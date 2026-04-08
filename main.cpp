#include <iostream>

using namespace std;

struct Node {
    int val;
    Node* next;
    Node(int v) : val(v), next(nullptr) {}
};

void solve_subtask1(int n) {
    if (n == 1) {
        return;
    }
    Node* head = new Node(1);
    Node* curr = head;
    for (int i = 2; i <= n; ++i) {
        curr->next = new Node(i);
        curr = curr->next;
    }
    curr->next = head;
    
    Node* tail = curr;
    for (int i = 0; i < n - 1; ++i) {
        tail = tail->next;
        Node* temp = tail->next;
        tail->next = temp->next;
        delete temp;
        cout << tail->next->val << "\n";
    }
    delete tail;
}

void solve_subtask2(long long n) {
    if (n == 1) {
        cout << 1 << "\n";
        return;
    }
    long long p = 1LL << (63 - __builtin_clzll(n));
    long long l = n - p;
    cout << 2 * l + 1 << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int id;
    long long n;
    if (cin >> id >> n) {
        if (id == 1) {
            solve_subtask1(n);
        } else if (id == 2) {
            solve_subtask2(n);
        }
    }
    return 0;
}
