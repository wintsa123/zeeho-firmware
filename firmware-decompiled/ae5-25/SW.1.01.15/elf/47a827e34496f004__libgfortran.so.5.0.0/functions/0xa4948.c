// 功能：功能未能确认；函数体调用了 FUN_000a46c0。
// 名称：_gfortran_lstat_i4
// 地址：0xa4948
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_lstat_i4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;

  FUN_000a46c0(param_1,param_2,&local_c,param_3,1);
  return local_c;
}
