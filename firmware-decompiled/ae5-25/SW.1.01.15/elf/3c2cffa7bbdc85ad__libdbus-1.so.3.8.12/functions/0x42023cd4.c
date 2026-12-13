// 功能：功能未能确认；可见对 dbus_message_get_interface、strcmp 的调用。
// 名称：dbus_message_has_interface
// 地址：0x42023cd4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool dbus_message_has_interface(undefined4 param_1,char *param_2)

{
  char *__s1;
  int iVar1;

  __s1 = (char *)dbus_message_get_interface();
  if (__s1 == (char *)0x0) {
    return param_2 == (char *)0x0;
  }
  if (param_2 == (char *)0x0) {
    return false;
  }
  iVar1 = strcmp(__s1,param_2);
  return iVar1 == 0;
}
