// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0002eb40
// 地址：0x2eb40
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

byte FUN_0002eb40(int param_1)

{
  byte bVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_watch_get_enabled","watch != NULL","dbus-watch.c",0x29d);
    bVar1 = 0;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x20) & 1;
  }
  return bVar1;
}
