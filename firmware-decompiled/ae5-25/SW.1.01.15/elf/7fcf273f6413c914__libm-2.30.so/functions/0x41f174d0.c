// 功能：功能未能确认。
// 名称：fegetenv
// 地址：0x41f174d0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

int fegetenv(fenv_t *__envp)

{
  undefined4 in_fpscr;

  __envp->__control_word = (short)in_fpscr;
  __envp->__unused1 = (short)((uint)in_fpscr >> 0x10);
  return 0;
}
