// 功能：将调用转交给 csqrt。
// 名称：_gfortran_specific__sqrt_c8
// 地址：0xa5510
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

void _gfortran_specific__sqrt_c8(double *param_1)

{
  csqrt(*param_1);
  return;
}
