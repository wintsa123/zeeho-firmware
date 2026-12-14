// 功能：实现 __signbit：处理相关业务逻辑；使用常量 0x80000000，返回处理结果。
// 名称：__signbit
// 地址：0x41f2d9b0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

int __signbit(double __value)

{
  uint uStack_4;

  uStack_4 = (uint)((ulonglong)__value >> 0x20);
  return uStack_4 & 0x80000000;
}
