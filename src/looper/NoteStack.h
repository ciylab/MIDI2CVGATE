/**
 * @class NoteStack
 * @brief CV/gate is monophonic so we need to memorize note on.
 */

#ifndef NOTESTACK_H
#define NOTESTACK_H
#include <Arduino.h>

class NoteStack {
    private:
        byte size;
        byte notes[16];
    public:
        NoteStack() {
            size = 0;
        }
        /**
         * @brief empty stack ?
         */
        bool isEmpty();
        /**
         * @brief full stack (size = 15) ?
         */
        bool isFull();
        /**
         * @brief put on the stack (end of array).
         */
        void push(byte pitch);
        /**
         * @brief on note off, delete in stack.
         */
        void remove(byte pitch);
        /**
         * @brief when the stack is not empty after stopped the last note, 
         * we play the top of stack and so on untill the stack is empty.
         *
         * This is the standard management of monophonic synth.
         * @return the top (next) note
         */
        byte top();
};
#endif
