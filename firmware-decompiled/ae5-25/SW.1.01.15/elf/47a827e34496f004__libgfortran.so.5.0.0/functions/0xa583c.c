// 功能：功能未能确认；可见对 expf、SUB84 的调用。
// 名称：_gfortran_f2c_specific__exp_r4
// 地址：0xa583c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_f2c_specific__exp_r4(float *param_1)

{
  float fVar1;

  fVar1 = expf(*param_1);
  return SUB84((double)fVar1,0);
}
