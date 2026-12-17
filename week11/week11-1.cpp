/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
// week11-1.cpp 學習計畫 Linked List 第2題
// LeetCode 206. Reverse Linked List
class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        vector<int> a; // 準備一個陣列來放數字
        ListNode* now = head; // (2) 全部走一次
        while (now != nullptr) { // (2) 全部走一次 用 while 一直走
            a.push_back(now->val); // 把值存進陣列
            now = now->next; // 換下一個
        }
        ListNode* ans = new ListNode(999); // (1) 準備答案的頭
        ListNode* ans2 = ans; // 用來移動的指標
        for (int i = a.size() - 1; i >= 0; i--) { // 倒著走一遍
            ans2->next = new ListNode(a[i]); // 接上新節點
            ans2 = ans2->next; // 往後移
        }
        return ans->next; // 跳過最前面假裝的 999
    }
};
