// 功能：实现 feholdexcept：处理相关业务逻辑；返回处理结果。
// 名称：feholdexcept
// 地址：0x41f174dc
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

int feholdexcept(fenv_t *__envp)

{
  undefined4 in_fpscr;

  __envp->__control_word = (short)in_fpscr;
  __envp->__unused1 = (short)((uint)in_fpscr >> 0x10);
  return 0;
}
