// 功能：功能未能确认；可见对 SUB84、ABS 的调用。
// 名称：_gfortran_specific__abs_r8
// 地址：0xa5470
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_specific__abs_r8(double *param_1)

{
  return SUB84(ABS(*param_1),0);
}
