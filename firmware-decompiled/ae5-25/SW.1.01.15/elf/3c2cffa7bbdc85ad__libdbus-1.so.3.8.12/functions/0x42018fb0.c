// 功能：实现 dbus_bus_remove_match：清理、释放相关资源或注销对象；调用 FUN_4202c04c、dbus_message_new_method_call、dbus_message_append_args、dbus_message_unref、dbus_set_error_const，使用字符串 "dbus_bus_remove_match"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_bus_remove_match
// 地址：0x42018fb0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_bus_remove_match(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int local_1c [2];

  local_1c[0] = param_2;
  if (param_2 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_bus_remove_match","rule != NULL","dbus-bus.c",0x62e);
    return;
  }
  uVar1 = dbus_message_new_method_call
                    ("org.freedesktop.DBus","/org/freedesktop/DBus","org.freedesktop.DBus",
                     "RemoveMatch");
  iVar2 = dbus_message_append_args(uVar1,0x73,local_1c,0);
  if (iVar2 == 0) {
    dbus_message_unref(uVar1);
    dbus_set_error_const(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
    return;
  }
  FUN_42017e38(param_1,uVar1,param_3);
  dbus_message_unref(uVar1);
  return;
}
