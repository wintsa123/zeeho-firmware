// 功能：功能未能确认；可见返回表达式 uStack_4 & 0x80000000。
// 名称：__signbit
// 地址：0x41d96eb8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __signbit(double __value)

{
  uint uStack_4;

  uStack_4 = (uint)((ulonglong)__value >> 0x20);
  return uStack_4 & 0x80000000;
}
