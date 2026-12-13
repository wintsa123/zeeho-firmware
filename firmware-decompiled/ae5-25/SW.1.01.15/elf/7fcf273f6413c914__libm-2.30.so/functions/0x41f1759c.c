// 功能：功能未能确认。
// 名称：fedisableexcept
// 地址：0x41f1759c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

int fedisableexcept(int __excepts)

{
  uint in_fpscr;

  return (in_fpscr & 0x1fff) >> 8;
}
