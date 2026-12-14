// 功能：实现 dbus_watch_get_flags：查询、读取或获取所需数据；调用 FUN_4202c04c，使用字符串 "dbus_watch_get_flags"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_watch_get_flags
// 地址：0x4202b52c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_watch_get_flags(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_watch_get_flags","watch != NULL","dbus-watch.c",0x261);
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}
