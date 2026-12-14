// 功能：实现 cpowf32x：处理相关业务逻辑；调用 clog、NAN、FUN_41f41058、cexpf32x，根据条件分支处理，返回处理结果。
// 名称：cpowf32x
// 地址：0x41f31e74
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double cpowf32x(double __x,double __y)

{
  undefined4 uVar1;
  double dVar2;
  undefined4 extraout_s1;
  double extraout_d1;
  double in_d2;
  double in_d3;
  double __z;

  dVar2 = clog(__x);
  __z = in_d2 * dVar2 - in_d3 * extraout_d1;
  if (NAN(__z) || NAN(in_d2 * extraout_d1 + in_d3 * dVar2)) {
    uVar1 = FUN_41f41058();
    __z = (double)CONCAT44(extraout_s1,uVar1);
  }
  dVar2 = cexpf32x(__z);
  return dVar2;
}
