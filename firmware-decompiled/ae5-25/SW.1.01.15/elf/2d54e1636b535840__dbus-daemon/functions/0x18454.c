// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x34 处的操作。
// 名称：FUN_00018454
// 地址：0x18454
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00018454(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0x34) = 0;
  return uVar1;
}
