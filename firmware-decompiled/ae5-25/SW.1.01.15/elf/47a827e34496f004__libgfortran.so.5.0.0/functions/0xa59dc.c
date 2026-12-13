// 功能：功能未能确认；可见对 ccosf 的调用。
// 名称：_gfortran_f2c_specific__cos_c4
// 地址：0xa59dc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_f2c_specific__cos_c4(float *param_1,float *param_2)

{
  float fVar1;
  float extraout_s1;

  fVar1 = ccosf(*param_2);
  *param_1 = fVar1;
  param_1[1] = extraout_s1;
  return;
}
