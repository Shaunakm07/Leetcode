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
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int carry = 0;

        ListNode* newList = new ListNode();
        ListNode* original = newList;
        while (l1 != nullptr || l2 != nullptr || carry != 0){
            newList->next = new ListNode();
            newList = newList->next;

            int v1 = 0;
            int v2 = 0;

            if (l1 != nullptr){
                v1 = l1->val;
            } 
            if (l2 != nullptr){
                v2 = l2->val;
            }

            int total = carry + v1 + v2;
            if (total >= 10){
                carry = 1;
                total = total%10;
            } else {
                carry = 0;
            }

            newList->val = total;
            
            if (l1 != nullptr){
                l1 = l1->next;
            }
            if (l2 != nullptr){
                l2 = l2->next;
            }
        }

        return original->next;
    }
};