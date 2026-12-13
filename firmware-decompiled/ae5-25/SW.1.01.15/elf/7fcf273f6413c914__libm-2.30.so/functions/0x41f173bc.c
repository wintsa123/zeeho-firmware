// 功能：功能未能确认。
// 名称：fegetexceptflag
// 地址：0x41f173bc
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

int fegetexceptflag(fexcept_t *__flagp,int __excepts)

{
  uint in_fpscr;

  *(uint *)__flagp = __excepts & in_fpscr & 0x1f;
  return 0;
}
