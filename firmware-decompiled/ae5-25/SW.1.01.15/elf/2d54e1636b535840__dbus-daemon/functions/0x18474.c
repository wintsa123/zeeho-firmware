// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x84 处的操作。
// 名称：FUN_00018474
// 地址：0x18474
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00018474(int param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x84) = 0;
  return uVar1;
}
