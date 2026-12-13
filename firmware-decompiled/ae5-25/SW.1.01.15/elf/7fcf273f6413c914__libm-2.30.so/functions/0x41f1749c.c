// 功能：功能未能确认；可见返回表达式 in_fpscr & 0xc00000。
// 名称：fegetround
// 地址：0x41f1749c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fegetround(void)

{
  uint in_fpscr;

  return in_fpscr & 0xc00000;
}
