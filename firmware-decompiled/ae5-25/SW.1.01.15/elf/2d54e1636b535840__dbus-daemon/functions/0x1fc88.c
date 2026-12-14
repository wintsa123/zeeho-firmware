// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cfcc、FUN_0001fb10，读写参数对象字段。
// 名称：FUN_0001fc88
// 地址：0x1fc88
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001fc88(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  FUN_0001fb10(param_1,param_2,extraout_r2,param_4);
  return;
}
