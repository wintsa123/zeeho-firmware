// 功能：功能未能确认；函数体调用了 FUN_0002c9fc、FUN_0002f4dc。
// 名称：FUN_0002ca4c
// 地址：0x2ca4c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

char FUN_0002ca4c(int *param_1)

{
  char cVar1;
  int iVar2;

  iVar2 = FUN_0002c9fc();
  if (iVar2 != 0x61) {
    FUN_0002f4dc(DAT_00059358,"dbus_signature_iter_get_element_type",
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
