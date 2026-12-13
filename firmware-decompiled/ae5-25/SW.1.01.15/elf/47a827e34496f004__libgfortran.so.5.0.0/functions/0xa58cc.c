// 功能：功能未能确认；可见对 log10f、SUB84 的调用。
// 名称：_gfortran_f2c_specific__log10_r4
// 地址：0xa58cc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_f2c_specific__log10_r4(float *param_1)

{
  float fVar1;

  fVar1 = log10f(*param_1);
  return SUB84((double)fVar1,0);
}
