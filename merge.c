struct ListNode {
    int val;
    struct ListNode *next;
};

struct ListNode* mergeTwoLists(struct ListNode* l1, struct ListNode* l2) {
    struct ListNode d;
    struct ListNode* c = &d;
    d.next = 0;
    while (l1 && l2) {
        if (l1->val < l2->val) {
            c->next = l1;
            l1 = l1->next;
        } else {
            c->next = l2;
            l2 = l2->next;
        }
        c = c->next;
    }
    c->next = l1 ? l1 : l2;
    return d.next;
}

