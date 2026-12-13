// 功能：功能未能确认；可见对 SUB84、SQRT 的调用。
// 名称：_gfortran_specific__sqrt_r8
// 地址：0xa54f8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_specific__sqrt_r8(double *param_1)

{
  return SUB84(SQRT(*param_1),0);
}
