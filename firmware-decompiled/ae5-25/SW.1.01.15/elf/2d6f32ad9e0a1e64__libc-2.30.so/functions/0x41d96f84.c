// 功能：功能未能确认；可见对 ABS 的调用。
// 名称：copysignf
// 地址：0x41d96f84
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

float copysignf(float __x,float __y)

{
  return (float)((uint)ABS(__x) | (uint)__y & 0x80000000);
}
