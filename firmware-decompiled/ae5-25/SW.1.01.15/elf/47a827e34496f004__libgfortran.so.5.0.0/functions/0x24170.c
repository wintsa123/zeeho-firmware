// 功能：功能未能确认；可见将 param_1 写入 DAT_000c49f8 的操作。
// 名称：_gfortran_set_fpe
// 地址：0x24170
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_set_fpe(undefined4 param_1)

{
  DAT_000c49f8 = param_1;
  FUN_00024020();
  return;
}
