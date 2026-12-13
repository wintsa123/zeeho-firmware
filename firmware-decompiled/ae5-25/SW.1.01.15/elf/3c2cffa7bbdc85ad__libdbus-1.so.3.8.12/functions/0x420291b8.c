// 功能：功能未能确认；可见对 dbus_signature_iter_get_current_type 的调用。
// 名称：dbus_signature_iter_get_element_type
// 地址：0x420291b8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

char dbus_signature_iter_get_element_type(int *param_1)

{
  char cVar1;
  int iVar2;

  iVar2 = dbus_signature_iter_get_current_type();
  if (iVar2 != 0x61) {
    FUN_4202c04c(DAT_42049414,"dbus_signature_iter_get_element_type",
                 "dbus_signature_iter_get_current_type (iter) == DBUS_TYPE_ARRAY","dbus-signature.c"
                 ,0x96);
    return '\0';
  }
  cVar1 = *(char *)(*param_1 + 1);
  if (cVar1 == '(') {
    return 'r';
  }
  if (cVar1 == '{') {
    cVar1 = 'e';
  }
  return cVar1;
}
