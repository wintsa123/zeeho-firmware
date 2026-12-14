// 功能：实现 _gfortran_set_fpe：设置、写入或发送数据；调用 FUN_00024020，操作全局量 DAT_000c49f8。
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
