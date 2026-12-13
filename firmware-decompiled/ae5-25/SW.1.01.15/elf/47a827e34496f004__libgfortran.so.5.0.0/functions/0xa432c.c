// 功能：功能未能确认；可见对 _gfortran_getcwd_i4_sub 的调用。
// 名称：_gfortran_getcwd
// 地址：0xa432c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_getcwd(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c [2];

  _gfortran_getcwd_i4_sub(param_1,local_c,param_2);
  return local_c[0];
}
