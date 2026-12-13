// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_watch_get_fd
// 地址：0x4202b49c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_watch_get_fd(int param_1)

{
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_watch_get_fd","watch != NULL","dbus-watch.c",0x21a);
    return 0xffffffff;
  }
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_watch_get_unix_fd","watch != NULL","dbus-watch.c",0x22f);
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 4);
}
