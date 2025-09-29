#include<iostream>
#include"reclists.hpp"
#include"solutions.hpp"

int main() {

    {
        std::cout << "Enter a list: ";
        list p = read_list();
        std::cout << "Echoing the list that you entered below." << std::endl;
        write_list(p);
        std::cout << "Is the list you entered consisting of only atoms? " << is_lat(p) << std::endl;
    }

    {
        std::cout << "Member" << std::endl;
        std::cout << "Enter an atom: ";
        list p = read_list();
        std::cout << "Echoing the list that you entered below." << std::endl;
        write_list(p);
        std::cout << "Enter a list: ";
        list q = read_list();
        std::cout << "Echoing the list that you entered below." << std::endl;
        write_list(q);
        std::cout << "Does atom p exist in list q " << member(p, q) << std::endl;
    }

    {
        std::cout << "Last List" << std::endl;
        std::cout << "Enter a list: ";
        list p = read_list();
        std::cout << "Echoing the list that you entered below." << std::endl;
        write_list(p);
        std::cout << "The last atom in the list is: ";
        write_list(last(p));
        std::cout << std::endl;
    }

    {
        std::cout << "Paired" << std::endl;
        std::cout << "Enter the first list: ";
        list p = read_list();
        std::cout << "Enter the second list: ";
        list q = read_list();
        std::cout << "Echoing the first list:" << std::endl;
        write_list(p);
        std::cout << std::endl;
        std::cout << "Echoing the second list:" << std::endl;
        write_list(q);
        std::cout << std::endl;
        list paired = list_pair(p, q);
        std::cout << "The paired list is: ";
        write_list(paired);
        std::cout << std::endl;
    }

    {
        std::cout << "First List" << std::endl;
        std::cout << "Enter a list of lists of atoms: ";
        list p = read_list();
        std::cout << "You entered: ";
        write_list(p);
        std::cout << std::endl;
        std::cout << "The list of first elements is: ";
        write_list(firsts(p));
        std::cout << std::endl;
    }

    {
        std::cout << "Flattened" << std::endl;
        std::cout << "Enter a nested list to flatten: ";
        list p = read_list();
        std::cout << "You entered: ";
        write_list(p);
        std::cout << std::endl;
        list result = flat(p);
        std::cout << "Flattened list: ";
        write_list(result);
        std::cout << std::endl;
    }

    {
        std::cout << "Equal" << std::endl;
        std::cout << "Enter the first list: ";
        list p = read_list();
        std::cout << "Enter the second list: ";
        list q = read_list();
        std::cout << "You entered:\nList 1: ";
        write_list(p);
        std::cout << "\nList 2: ";
        write_list(q);
        std::cout << std::endl;
        if (equal(p, q)) {
            std::cout << " The lists are equal." << std::endl;
        } else {
            std::cout << " The lists are not equal." << std::endl;
        }
    }

    {
        std::cout << "Totally Reversed" << std::endl;
        std::cout << "Enter a recursive list to reverse: ";
        list p = read_list();
        std::cout << "Original list: ";
        write_list(p);
        std::cout << std::endl;
        std::cout << "Totally reversed list: ";
        write_list(total_reverse(p));
        std::cout << std::endl;
    }

    {
        std::cout << "Shape" << std::endl;
        std::cout << "Enter a recursive list: ";
        list p = read_list();
        std::cout << "Original list: ";
        write_list(p);
        std::cout << std::endl;
        std::cout << "List shape: ";
        write_list(shape(p));
        std::cout << std::endl;
    }

    {
        std::cout << "Intersection" << std::endl;
        std::cout << "Enter first recursive list (p): ";
        list p = read_list();
        std::cout << "Enter second recursive list (q): ";
        list q = read_list();
        std::cout << "List p: ";
        write_list(p);
        std::cout << std::endl;
        std::cout << "List q: ";
        write_list(q);
        std::cout << std::endl;
        list result = intersection(p, q);
        std::cout << "Intersection of p and q: ";
        write_list(result);
        std::cout << std::endl;
    }

    {
        std::cout << "Union" << std::endl;
        std::cout << "Enter first list (p): ";
        list p = read_list();
        std::cout << "Enter second list (q): ";
        list q = read_list();
        std::cout << "List p: ";
        write_list(p);
        std::cout << std::endl;
        std::cout << "List q: ";
        write_list(q);
        std::cout << std::endl;
        std::cout << "Union of p and q: ";
        write_list(list_union(p, q));
        std::cout << std::endl;
    }

    {
        std::cout << "Substitute" << std::endl;
        std::cout << "Enter atom to replace (as a one-element list): ";
        list old = read_list();
        std::cout << "Enter replacement atom (as a one-element list): ";
        list new_ = read_list();
        std::cout << "Enter the list to modify: ";
        list p = read_list();
        std::cout << "Original list: ";
        write_list(p);
        std::cout << std::endl;
        list result = substitute(old, new_, p);
        std::cout << "Modified list after substitution: ";
        write_list(result);
        std::cout << std::endl;
    }

    {
        std::cout << "Remove" << std::endl;
        std::cout << "Enter list to remove from: ";
        list p = read_list();
        std::cout << "Enter atom to remove: ";
        list a = read_list();
        std::cout << "Result after removal: ";
        write_list(remove(p, a));
        std::cout << std::endl;
    }

    {
        std::cout << "Subset" << std::endl;
        std::cout << "Enter first list (subset candidate): ";
        list p = read_list();
        std::cout << "Enter second list (potential superset): ";
        list q = read_list();
        if (subset(p, q)) {
            std::cout << "Result: TRUE (p is a subset of q)" << std::endl;
        } else {
            std::cout << "Result: FALSE (p is NOT a subset of q)" << std::endl;
        }
    }

    return 0;
}
