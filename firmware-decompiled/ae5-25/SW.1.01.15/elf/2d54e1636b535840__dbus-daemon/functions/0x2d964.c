// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b334，读写参数对象字段。
// 名称：FUN_0002d964
// 地址：0x2d964
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002d964(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  FUN_0002b334(*(undefined4 *)(param_1 + 0x20),param_2,*(undefined4 *)(param_1 + 0x1c),0x2d455,
               param_1);
  return;
}
