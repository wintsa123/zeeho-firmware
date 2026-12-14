// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002d480
// 地址：0x2d480
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002d480(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
    return;
  }
  (**(code **)(*(int *)(param_1 + 4) + 8))();
  *(byte *)(param_1 + 0x44) = *(byte *)(param_1 + 0x44) | 1;
  return;
}
