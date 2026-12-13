// 功能：功能未能确认；可见对 dbus_message_get_path、strlen 的调用。
// 名称：dbus_message_get_path_decomposed
// 地址：0x42023afc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_get_path_decomposed(int param_1,undefined4 *param_2)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_get_path_decomposed","message != NULL","dbus-message.c",
                 0xc61);
    uVar3 = 0;
  }
  else {
    if (param_2 == (undefined4 *)0x0) {
      FUN_4202c04c(DAT_42049414,"dbus_message_get_path_decomposed","path != NULL","dbus-message.c",
                   0xc62);
      return 0;
    }
    *param_2 = 0;
    __s = (char *)dbus_message_get_path();
    if (__s == (char *)0x0) {
      return 1;
    }
    sVar1 = strlen(__s);
    iVar2 = FUN_42025ef4(__s,sVar1,param_2,0);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = 1;
    }
  }
  return uVar3;
}
