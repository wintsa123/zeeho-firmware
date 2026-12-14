// 功能：实现 dbus_bus_add_match：检查条件或比较数据并返回判断结果；调用 FUN_4202c04c、dbus_message_new_method_call、dbus_set_error_const、dbus_message_append_args、dbus_message_unref，使用字符串 "dbus_bus_add_match"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_bus_add_match
// 地址：0x42018eec
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_bus_add_match(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_1c [2];

  local_1c[0] = param_2;
  if (param_2 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_bus_add_match","rule != NULL","dbus-bus.c",0x5fc);
    return;
  }
  iVar1 = dbus_message_new_method_call
                    ("org.freedesktop.DBus","/org/freedesktop/DBus","org.freedesktop.DBus",
                     "AddMatch");
  if (iVar1 == 0) {
    dbus_set_error_const(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
    return;
  }
  iVar2 = dbus_message_append_args(iVar1,0x73,local_1c,0);
  if (iVar2 == 0) {
    dbus_message_unref(iVar1);
    dbus_set_error_const(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418);
    return;
  }
  FUN_42017e38(param_1,iVar1,param_3);
  dbus_message_unref(iVar1);
  return;
}
