// 功能：将调用转交给 expf。
// 名称：_gfortran_specific__exp_r4
// 地址：0xa548c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_specific__exp_r4(float *param_1)

{
  expf(*param_1);
  return;
}
