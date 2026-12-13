// 功能：功能未能确认；可见对 longjmp 的调用。
// 名称：ft_validator_error
// 地址：0x18c04
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void ft_validator_error(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
                    /* WARNING: Subroutine does not return */
  longjmp((__jmp_buf_tag *)(param_1 + 0x10),1);
}
