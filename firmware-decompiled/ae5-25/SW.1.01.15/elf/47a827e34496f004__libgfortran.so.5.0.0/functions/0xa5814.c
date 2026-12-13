// 功能：功能未能确认；可见对 cabsf、SUB84 的调用。
// 名称：_gfortran_f2c_specific__abs_c4
// 地址：0xa5814
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_f2c_specific__abs_c4(float *param_1)

{
  float fVar1;

  fVar1 = cabsf(*param_1);
  return SUB84((double)fVar1,0);
}
