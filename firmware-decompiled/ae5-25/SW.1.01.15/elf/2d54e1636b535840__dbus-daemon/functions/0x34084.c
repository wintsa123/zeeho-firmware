// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ef84，读写参数对象字段。
// 名称：FUN_00034084
// 地址：0x34084
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00034084(int param_1)

{
  FUN_0002ef84(*(undefined4 *)(param_1 + 0xc));
  FUN_0002ef84(*(undefined4 *)(param_1 + 0x10));
  FUN_0002ef84(*(undefined4 *)(param_1 + 4));
  FUN_0002ef84(*(undefined4 *)(param_1 + 8));
  return;
}
