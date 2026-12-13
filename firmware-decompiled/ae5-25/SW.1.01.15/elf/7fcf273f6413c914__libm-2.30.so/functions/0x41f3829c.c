// 功能：功能未能确认；可见对 ABS 的调用。
// 名称：copysignf32
// 地址：0x41f3829c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float copysignf32(float __x,float __y)

{
  return (float)((uint)ABS(__x) | (uint)__y & 0x80000000);
}
