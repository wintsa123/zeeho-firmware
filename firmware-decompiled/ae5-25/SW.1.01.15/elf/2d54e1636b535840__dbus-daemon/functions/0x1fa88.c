// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002eb20，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001fa88
// 地址：0x1fa88
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001fa88(int param_1)

{
  if (*(int *)(param_1 + 0x38) == 0) {
    return;
  }
  FUN_0002eb20();
  return;
}
