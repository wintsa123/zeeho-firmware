// 功能：实现 _gfortran_unpack1_char4：处理相关业务逻辑；调用 FUN_000a23d8、FUN_000a2130，操作全局量 DAT_000c49cc，根据条件分支处理。
// 名称：_gfortran_unpack1_char4
// 地址：0xa25e8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_unpack1_char4
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  if (DAT_000c49cc != 0) {
    FUN_000a23d8();
  }
  FUN_000a2130(param_1,param_3,param_4,param_5);
  return;
}
