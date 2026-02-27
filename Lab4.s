.section .data 
    .lcomm array, 2048
    .globl array

.section .bss
#size: .skip 2 #2 bytes for size of array
#sum: .skip 4 #4 bytes for sum


.section .text
    .globl add_ints

add_ints: 
    #first argument of function goes into rdi

    #set up eax for adding to
    mov $0, %eax 
    xor %rbx, %rbx

    mov %rdi, %rcx

    #mov array, %rbx #chuck array address to rbx
    #mov $0, %rcx #set up counter

    addition_loop: 
        add array(, %rbx, 4), %eax 

        inc %rbx
        dec %rcx
        #cmp %rcx, %rdi 
        jnz addition_loop 

    #default argument back to c is %eax
    ret

.section .note.GNU-stack,"",@progbits
