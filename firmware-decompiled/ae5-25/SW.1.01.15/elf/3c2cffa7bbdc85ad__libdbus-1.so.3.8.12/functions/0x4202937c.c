// 功能：实现 dbus_signature_iter_recurse：处理相关业务逻辑；调用 dbus_signature_iter_get_current_type、dbus_type_is_container、FUN_4202c04c，使用字符串 "dbus_signature_iter_recurse"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_signature_iter_recurse
// 地址：0x4202937c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_signature_iter_recurse(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  dbus_signature_iter_get_current_type();
  iVar1 = dbus_type_is_container();
  if (iVar1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_signature_iter_recurse",
                 "dbus_type_is_container (dbus_signature_iter_get_current_type (iter))",
                 "dbus-signature.c",0xd5);
    return;
  }
  iVar1 = *param_1;
  iVar2 = param_1[1];
  *param_2 = iVar1;
  param_2[1] = iVar2;
  *param_2 = iVar1 + 1;
  *(byte *)(param_2 + 1) = *(byte *)(param_2 + 1) & 0xfd;
  iVar1 = dbus_signature_iter_get_current_type(param_1);
  if (iVar1 == 0x61) {
    *(byte *)(param_2 + 1) = *(byte *)(param_2 + 1) | 2;
  }
  return;
}
