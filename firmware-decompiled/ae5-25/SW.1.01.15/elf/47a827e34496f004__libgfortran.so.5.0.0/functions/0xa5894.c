// 功能：功能未能确认；可见对 clogf 的调用。
// 名称：_gfortran_f2c_specific__log_c4
// 地址：0xa5894
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_f2c_specific__log_c4(float *param_1,float *param_2)

{
  float fVar1;
  float extraout_s1;

  fVar1 = clogf(*param_2);
  *param_1 = fVar1;
  param_1[1] = extraout_s1;
  return;
}
