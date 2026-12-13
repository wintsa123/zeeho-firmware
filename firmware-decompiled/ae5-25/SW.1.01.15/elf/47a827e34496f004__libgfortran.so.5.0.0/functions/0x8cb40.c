// 功能：将调用转交给 _gfortran_fputc。
// 名称：_gfortran_fput
// 地址：0x8cb40
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_fput(undefined4 param_1,undefined4 param_2)

{
  _gfortran_fputc(&DAT_000afbf0,param_1,param_2);
  return;
}
