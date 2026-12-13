// 功能：将调用转交给 atanf。
// 名称：_gfortran_specific__atan_r4
// 地址：0xa555c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_specific__atan_r4(float *param_1)

{
  atanf(*param_1);
  return;
}
