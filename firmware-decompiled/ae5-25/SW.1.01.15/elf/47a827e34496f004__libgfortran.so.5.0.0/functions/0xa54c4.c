// 功能：将调用转交给 clogf。
// 名称：_gfortran_specific__log_c4
// 地址：0xa54c4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_specific__log_c4(float *param_1)

{
  clogf(*param_1);
  return;
}
