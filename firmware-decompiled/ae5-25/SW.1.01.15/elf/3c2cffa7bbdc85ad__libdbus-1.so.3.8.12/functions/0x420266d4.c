// 功能：功能未能确认；可见对 dbus_malloc0、dbus_free 的调用。
// 名称：FUN_420266d4
// 地址：0x420266d4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 * FUN_420266d4(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)dbus_malloc0(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 1;
    FUN_42029c58(puVar1 + 8);
    if (puVar1[8] == 0) {
      dbus_free(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
  }
  return puVar1;
}
