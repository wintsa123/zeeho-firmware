// 功能：实现 dbus_message_new：输出日志或调试信息；调用 FUN_4202c04c、FUN_42021234、FUN_4201e8e8、dbus_message_unref，使用字符串 "dbus_message_new"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_message_new
// 地址：0x42021a7c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int dbus_message_new(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_new","message_type != DBUS_MESSAGE_TYPE_INVALID",
                 "dbus-message.c",0x50d);
    return 0;
  }
  iVar1 = FUN_42021234();
  if (iVar1 != 0) {
    iVar2 = FUN_4201e8e8(iVar1 + 4,0x6c,param_1,0,0,0,0,0);
    if (iVar2 == 0) {
      dbus_message_unref(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}
