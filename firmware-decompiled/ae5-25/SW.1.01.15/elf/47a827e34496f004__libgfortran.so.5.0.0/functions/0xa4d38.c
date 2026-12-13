// 功能：将调用转交给 umask。
// 名称：_gfortran_umask_i8
// 地址：0xa4d38
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_umask_i8(__mode_t *param_1)

{
  umask(*param_1);
  return;
}
