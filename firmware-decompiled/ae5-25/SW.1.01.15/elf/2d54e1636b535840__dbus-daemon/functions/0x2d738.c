// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 8 处的操作。
// 名称：FUN_0002d738
// 地址：0x2d738
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0002d738(int param_1,undefined4 param_2)

{
  int iVar1;

  *(undefined4 *)(param_1 + 8) = param_2;
  FUN_0002d43c();
  iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0xc))(param_1);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  FUN_0002d444(param_1);
  return *(int *)(param_1 + 8) != 0;
}
