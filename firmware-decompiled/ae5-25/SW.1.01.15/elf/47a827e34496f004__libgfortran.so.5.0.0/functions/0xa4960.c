// 功能：实现 _gfortran_lstat_i8：处理相关业务逻辑；调用 FUN_000a47b4，返回处理结果。
// 名称：_gfortran_lstat_i8
// 地址：0xa4960
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined8 _gfortran_lstat_i8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 local_10;

  FUN_000a47b4(param_1,param_2,&local_10,param_3,1);
  return local_10;
}
