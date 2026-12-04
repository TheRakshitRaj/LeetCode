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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode* temp1 = list1;
        ListNode* temp2 = list1;

        ListNode* curr = list1;
        int count = 0;

        while (curr->next != NULL) {
            if (count == a - 1) {
                temp1 = curr;
            } else if (count == b) {
                temp2 = curr;
            }

            curr = curr->next;
            count++ ;
        }

        temp1->next = list2;
        curr = list2;

        while (curr->next != NULL) {
            curr = curr->next;
        }

        curr->next = temp2->next;
        temp2->next = NULL;

        return list1;
    }
};