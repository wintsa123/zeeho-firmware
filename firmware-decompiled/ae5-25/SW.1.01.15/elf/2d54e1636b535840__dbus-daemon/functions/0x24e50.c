// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 4 处的操作。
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
