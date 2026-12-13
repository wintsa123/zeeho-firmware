// 功能：将调用转交给 csinf。
// 名称：_gfortran_specific__sin_c4
// 地址：0xa558c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_specific__sin_c4(float *param_1)

{
  csinf(*param_1);
  return;
}
