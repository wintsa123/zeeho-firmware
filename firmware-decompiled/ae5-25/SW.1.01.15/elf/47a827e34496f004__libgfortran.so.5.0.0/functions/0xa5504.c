// 功能：将调用转交给 csqrtf。
// 名称：_gfortran_specific__sqrt_c4
// 地址：0xa5504
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_specific__sqrt_c4(float *param_1)

{
  csqrtf(*param_1);
  return;
}
