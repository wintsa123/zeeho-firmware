// 功能：实现 casin：处理相关业务逻辑；调用 NAN、casinhf32x、ABS，根据条件分支处理，返回处理结果。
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
