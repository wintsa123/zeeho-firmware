// 功能：实现 fegetexcept：处理相关业务逻辑；使用常量 0x1fff，返回处理结果。
// 名称：fegetexcept
// 地址：0x41f175e4
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fegetexcept(void)

{
  uint in_fpscr;

  return (in_fpscr & 0x1fff) >> 8;
}
