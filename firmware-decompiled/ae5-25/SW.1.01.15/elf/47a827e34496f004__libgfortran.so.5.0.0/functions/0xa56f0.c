// 功能：功能未能确认；可见对 SUB84 的调用。
// 名称：_gfortran_specific__dim_r8
// 地址：0xa56f0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_specific__dim_r8(double *param_1,double *param_2)

{
  double dVar1;

  dVar1 = 0.0;
  if (0.0 < *param_1 - *param_2) {
    dVar1 = *param_1 - *param_2;
  }
  return SUB84(dVar1,0);
}
