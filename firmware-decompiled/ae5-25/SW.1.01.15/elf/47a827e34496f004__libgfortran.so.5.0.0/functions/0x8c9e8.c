// 功能：将调用转交给 _gfortran_fgetc。
// 名称：_gfortran_fget
// 地址：0x8c9e8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_fget(undefined4 param_1,undefined4 param_2)

{
  _gfortran_fgetc(&DAT_000afbec,param_1,param_2);
  return;
}
