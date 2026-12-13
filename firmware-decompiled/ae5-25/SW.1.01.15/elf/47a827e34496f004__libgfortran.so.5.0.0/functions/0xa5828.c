// 功能：功能未能确认；可见对 SUB84 的调用。
// 名称：_gfortran_f2c_specific__aimag_c4
// 地址：0xa5828
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_f2c_specific__aimag_c4(int param_1)

{
  return SUB84((double)*(float *)(param_1 + 4),0);
}
