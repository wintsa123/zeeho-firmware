// 功能：功能未能确认；可见对 ABS 的调用。
// 名称：fabsf32
// 地址：0x41f36e34
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float fabsf32(float __x)

{
  return ABS(__x);
}
