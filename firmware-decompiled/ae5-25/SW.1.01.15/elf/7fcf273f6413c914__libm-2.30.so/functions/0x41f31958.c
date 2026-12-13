// 功能：功能未能确认；可见对 ABS 的调用。
// 名称：cprojl
// 地址：0x41f31958
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double cprojl(double __z)

{
  double in_d1;

  if ((ABS(__z) <= 1.79769313486232e+308) && (ABS(in_d1) <= 1.79769313486232e+308)) {
    return __z;
  }
  return INFINITY;
}
