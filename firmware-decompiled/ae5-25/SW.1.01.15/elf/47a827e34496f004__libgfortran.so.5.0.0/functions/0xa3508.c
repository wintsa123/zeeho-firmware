// 功能：将调用转交给 FUN_000a3418。
// 名称：_gfortran_ctime_sub
// 地址：0xa3508
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_ctime_sub(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_000a3418(param_2,param_3,*param_1);
  return;
}
