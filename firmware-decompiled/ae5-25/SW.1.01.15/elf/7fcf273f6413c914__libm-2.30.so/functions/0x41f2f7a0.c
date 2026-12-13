// 功能：功能未能确认；可见对 NAN、casinhf32x 的调用。
// 名称：casin
// 地址：0x41f2f7a0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double casin(double __z)

{
  double in_d1;
  double extraout_d1;

  if ((!NAN(__z)) && (!NAN(in_d1))) {
    casinhf32x(-in_d1);
    return extraout_d1;
  }
  if (__z != 0.0) {
    if ((1.79769313486232e+308 < ABS(__z)) || (1.79769313486232e+308 < ABS(in_d1))) {
      __z = NAN;
    }
    else {
      __z = NAN;
    }
  }
  return __z;
}
