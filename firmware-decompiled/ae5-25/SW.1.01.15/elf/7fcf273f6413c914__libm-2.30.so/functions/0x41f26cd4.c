// 功能：功能未能确认；可见对 ABS 的调用。
// 名称：fabsf64
// 地址：0x41f26cd4
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double fabsf64(double __x)

{
  return ABS(__x);
}
