// 功能：实现 fegetround：处理相关业务逻辑；使用常量 0xc00000，返回处理结果。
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
