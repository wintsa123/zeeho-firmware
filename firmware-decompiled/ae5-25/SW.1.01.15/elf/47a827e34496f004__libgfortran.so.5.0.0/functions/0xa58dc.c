// 功能：功能未能确认；可见对 SUB84、SQRT 的调用。
// 名称：_gfortran_f2c_specific__sqrt_r4
// 地址：0xa58dc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_f2c_specific__sqrt_r4(float *param_1)

{
  return SUB84((double)SQRT(*param_1),0);
}
