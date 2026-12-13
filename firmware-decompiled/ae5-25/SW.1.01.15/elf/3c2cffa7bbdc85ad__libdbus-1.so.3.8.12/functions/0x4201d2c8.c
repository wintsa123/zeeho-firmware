// 功能：功能未能确认；可见对 dbus_malloc 的调用。
// 名称：FUN_4201d2c8
// 地址：0x4201d2c8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201d2c8(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)dbus_malloc(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 1;
    puVar1[1] = 0xffffffff;
    puVar1[2] = 0xffffffff;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
  }
  return;
}
