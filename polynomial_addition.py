# Python program to add two polynomials

class Node:
    def __init__(self, c, p):  #constructor
        self.coeff = c
        self.pow = p
        self.next = None

def add_polynomial(head1, head2):
    
    # if any list is empty, then return
    # the other list.
    if head1 is None:
        return head2
    if head2 is None:
        return head1
    
    # If head1.pow is greater, then recursively find
    # its next node, and return head1.
    if head1.pow > head2.pow:
        next_ptr = add_polynomial(head1.next, head2)
        head1.next = next_ptr
        return head1

    # If head2.pow is greater, then recursively find its 
    # next node, and return head2.
    elif head1.pow < head2.pow:
        next_ptr = add_polynomial(head1, head2.next)
        head2.next = next_ptr
        return head2

    # else store the sum of head1.coeff and head2.coeff in
    # head1.coeff, then find its next node and return head1.
    next_ptr = add_polynomial(head1.next, head2.next)
    head1.coeff += head2.coeff
    head1.next = next_ptr
    return head1

def print_list(head):
    curr = head

    while curr is not None:
        print(f"{curr.coeff}x^{curr.pow} ", end=" ")
        curr = curr.next

    print()

if __name__ == "__main__":
    
    # 1st polynomial: 5x^2+4x^1+2x^0
    head1 = Node(5, 2)
    head1.next = Node(4, 1)
    head1.next.next = Node(2, 0)

    # 2nd polynomial: -5x^1-5x^0
    head2 = Node(-5, 1)
    head2.next = Node(-5, 0)

    head = add_polynomial(head1, head2)

    print_list(head)