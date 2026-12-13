// 功能：将调用转交给 lround。
// 名称：_gfortran_specific__nint_4_8
// 地址：0xa576c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_specific__nint_4_8(double *param_1)

{
  lround(*param_1);
  return;
}
