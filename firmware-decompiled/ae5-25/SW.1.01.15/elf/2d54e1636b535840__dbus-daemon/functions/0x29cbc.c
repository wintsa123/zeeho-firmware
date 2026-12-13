// 功能：功能未能确认。
// 名称：FUN_00029cbc
// 地址：0x29cbc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00029cbc(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 8);
  }
  return uVar1;
}
