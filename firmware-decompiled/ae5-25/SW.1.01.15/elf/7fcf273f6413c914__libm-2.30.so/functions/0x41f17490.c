// 功能：功能未能确认。
// 名称：fetestexcept
// 地址：0x41f17490
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

int fetestexcept(int __excepts)

{
  uint in_fpscr;

  return __excepts & in_fpscr & 0x1f;
}
