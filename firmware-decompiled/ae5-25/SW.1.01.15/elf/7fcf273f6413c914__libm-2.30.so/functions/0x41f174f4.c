// 功能：实现 fesetenv：处理相关业务逻辑；根据条件分支处理，使用常量 0x86060、0xffffffff、0x1f00，返回处理结果。
// 名称：fesetenv
// 地址：0x41f174f4
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

int fesetenv(fenv_t *__envp)

{
  uint uVar1;
  uint in_fpscr;

  if (&__envp->__unused1 < (ushort *)0x2) {
    uVar1 = in_fpscr & 0x86060;
    if (__envp != (fenv_t *)0xffffffff) {
      uVar1 = uVar1 | 0x1f00;
    }
    if (((in_fpscr ^ uVar1) & 0xfffffff) != 0) {
      return 0;
    }
  }
  else {
    uVar1._0_2_ = __envp->__control_word;
    uVar1._2_2_ = __envp->__unused1;
    if (((in_fpscr ^ uVar1) & 0xfffffff) != 0) {
      return 0;
    }
  }
  return 0;
}
