.386
.model flat, c         ; "__cdecl"
option casemap:none

.code
PUBLIC map_char

map_char PROC
    push    ebp
    mov     ebp, esp

    mov     al, [ebp+8]     ; pobierz argument (char input)

    cmp     al, 'a'
    je      to_b
    cmp     al, 'b'
    je      to_a
    jmp     done

to_b:
    mov     al, 'b'
    jmp     done

to_a:
    mov     al, 'a'
    ; fall through to done

done:
    movzx   eax, al         ; wynik w eax (rozszerzony do 32-bit)
    pop     ebp
    ret
map_char ENDP

END
