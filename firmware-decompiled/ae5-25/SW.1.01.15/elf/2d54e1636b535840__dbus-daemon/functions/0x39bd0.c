// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023c74、FUN_00023c30，读写参数对象字段。
// 名称：FUN_00039bd0
// 地址：0x39bd0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00039bd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  FUN_00023c74(*(undefined4 *)(param_1 + 0x40));
  FUN_00023c30(*(undefined4 *)(param_1 + 0x40),param_2,extraout_r2,param_4);
  return;
}
