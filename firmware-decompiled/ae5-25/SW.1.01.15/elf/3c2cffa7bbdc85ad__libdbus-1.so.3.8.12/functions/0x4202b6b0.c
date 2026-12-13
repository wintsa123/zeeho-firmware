// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_watch_get_enabled
// 地址：0x4202b6b0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

byte dbus_watch_get_enabled(int param_1)

{
  byte bVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_watch_get_enabled","watch != NULL","dbus-watch.c",0x29d);
    bVar1 = 0;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x20) & 1;
  }
  return bVar1;
}
