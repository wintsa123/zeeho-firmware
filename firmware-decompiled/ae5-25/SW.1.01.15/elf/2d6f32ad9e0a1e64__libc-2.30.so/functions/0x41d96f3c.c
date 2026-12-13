// 功能：功能未能确认；可见对 ABS 的调用。
// 名称：isinff
// 地址：0x41d96f3c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int isinff(float __value)

{
  return ~((int)(-((uint)ABS(__value) ^ 0x7f800000) | (uint)ABS(__value) ^ 0x7f800000) >> 0x1f) &
         (int)__value >> 0x1e;
}
