// 功能：功能未能确认；函数体调用了 FUN_0002a500、FUN_0001f900。
// 名称：FUN_0002aa0c
// 地址：0x2aa0c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002aa0c(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0002a500();
  FUN_0001f900(*(undefined4 *)(param_1 + 4));
  return uVar1;
}
