// 功能：功能未能确认；可见将 param_1 写入 DAT_000c4828 的操作。
// 名称：_gfortran_set_args
// 地址：0x24184
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_set_args(undefined4 param_1,undefined4 param_2)

{
  DAT_000c4828 = param_1;
  DAT_000c482c = param_2;
  return;
}
