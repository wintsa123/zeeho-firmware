// 功能：功能未能确认；可见对 SUB84 的调用。
// 名称：isnanl
// 地址：0x41d96c00
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int isnanl(double __value)

{
  return (0x7ff00000 - ((uint)((ulonglong)__value >> 0x20) & 0x7fffffff)) -
         (uint)(SUB84(__value,0) != 0) >> 0x1f;
}
