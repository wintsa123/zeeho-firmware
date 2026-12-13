// 功能：功能未能确认；可见对 _gfortran_getarg_i4 的调用。
// 名称：_gfortran_getarg_i8
// 地址：0x9d658
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_getarg_i8(undefined4 *param_1)

{
  undefined4 local_c [2];

  local_c[0] = *param_1;
  _gfortran_getarg_i4(local_c);
  return;
}
