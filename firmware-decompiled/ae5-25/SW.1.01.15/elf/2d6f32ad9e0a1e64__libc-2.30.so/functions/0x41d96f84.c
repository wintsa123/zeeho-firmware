// 功能：实现 copysignf：处理相关业务逻辑；调用 ABS，返回处理结果。
// 名称：copysignf
// 地址：0x41d96f84
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

float copysignf(float __x,float __y)

{
  return (float)((uint)ABS(__x) | (uint)__y & 0x80000000);
}
