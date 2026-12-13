// 功能：功能未能确认；可见对 cexp 的调用。
// 名称：_gfortran_f2c_specific__exp_c8
// 地址：0xa5868
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_f2c_specific__exp_c8(double *param_1,double *param_2)

{
  double dVar1;
  double extraout_d1;

  dVar1 = cexp(*param_2);
  *param_1 = dVar1;
  param_1[1] = extraout_d1;
  return;
}
