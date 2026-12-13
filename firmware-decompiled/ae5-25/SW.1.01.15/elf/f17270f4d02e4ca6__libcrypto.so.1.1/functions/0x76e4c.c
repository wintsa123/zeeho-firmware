// 功能：功能未能确认；可见对 _setjmp、_longjmp 的调用。
// 名称：FUN_00076e4c
// 地址：0x76e4c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00076e4c(int param_1,int param_2)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0x470) = 1;
  iVar1 = _setjmp((__jmp_buf_tag *)(param_1 + 0x2e8));
  if (iVar1 == 0) {
    if (*(int *)(param_2 + 0x470) != 0) {
                    /* WARNING: Subroutine does not return */
      _longjmp((__jmp_buf_tag *)(param_2 + 0x2e8),1);
    }
    setcontext(param_2);
  }
  return 1;
}
