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
    bool isPalindrome(ListNode* head) {

        //  if(head == NULL || head->next == NULL)
        // {
        //     return true;
        // }

        // ListNode* temp = head;
        // int len = 0;
        // while(temp)
        // {
        //     len++;
        //     temp = temp->next;
        // }


        // int count = len/2;

        // ListNode *curr = head, *prev = NULL;

        // while(count--)
        // {
        //     prev = curr;
        //     curr = curr->next;
        // }


        // // break first half
        // prev->next = NULL;


        // // skip middle node for odd count
        // if(len % 2 != 0)
        // {
        //     curr = curr->next;
        // }

        // // rotate half list
        // ListNode *front = NULL;
        // prev = NULL;

        // while(curr)
        // {
        //     front = curr->next;
        //     curr->next = prev;
        //     prev = curr;
        //     curr = front;
        // }

        // // compare both list
        // ListNode* head1 = head, *head2 = prev;

        // while(head1 && head2)
        // {
        //     if(head1->val != head2->val)
        //     {
        //         return false;
        //     }
        //     head1 = head1->next;
        //     head2 = head2->next;
        // }

        // return true;



        // using stack=========

        stack<int> st;

        ListNode* temp = head;

        // push all elements into the stack
        while(temp != NULL){
            st.push(temp->val);
            temp = temp->next;
        }

        temp = head;

        while(temp != NULL){
            if(st.top() != temp->val){
                return false;
            }

            st.pop();
            temp = temp->next;
        }

        return st.empty();



    }
};