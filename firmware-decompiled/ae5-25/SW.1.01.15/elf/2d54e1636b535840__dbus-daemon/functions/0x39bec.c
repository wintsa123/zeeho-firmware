// 功能：功能未能确认。
// 名称：FUN_00039bec
// 地址：0x39bec
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00039bec(int param_1)

{
  undefined4 uVar1;

  if (*(undefined **)(param_1 + 0x28) == &DAT_00058e54) {
    uVar1 = *(undefined4 *)(param_1 + 0x80);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
