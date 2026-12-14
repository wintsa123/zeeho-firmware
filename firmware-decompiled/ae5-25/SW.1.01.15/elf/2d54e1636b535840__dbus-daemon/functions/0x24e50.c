// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024e50
// 地址：0x24e50
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00024e50(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined4 *)(param_1 + 4) = param_2;
    *(undefined4 *)(param_1 + 8) = param_3;
    return;
  }
  return;
}
