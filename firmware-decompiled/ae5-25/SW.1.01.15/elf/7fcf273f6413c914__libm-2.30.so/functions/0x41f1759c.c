// 功能：实现 fedisableexcept：处理相关业务逻辑；使用常量 0x1fff，返回处理结果。
// 名称：fedisableexcept
// 地址：0x41f1759c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

int fedisableexcept(int __excepts)

{
  uint in_fpscr;

  return (in_fpscr & 0x1fff) >> 8;
}
