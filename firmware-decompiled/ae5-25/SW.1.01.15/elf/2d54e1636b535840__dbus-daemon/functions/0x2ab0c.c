// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x14 处的操作。
// 名称：FUN_0002ab0c
// 地址：0x2ab0c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002ab0c(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8);
    FUN_0002fb1c((int *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    return;
  }
  FUN_00026d80(param_2);
  *(int *)(param_1 + 0x14) = param_2;
  return;
}
