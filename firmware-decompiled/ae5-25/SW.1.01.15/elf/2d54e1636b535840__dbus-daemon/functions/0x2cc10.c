// 功能：功能未能确认；函数体调用了 FUN_0002c9fc、FUN_0002cba0。
// 名称：FUN_0002cc10
// 地址：0x2cc10
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002cc10(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  FUN_0002c9fc();
  iVar1 = FUN_0002cba0();
  if (iVar1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_signature_iter_recurse",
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
  iVar1 = FUN_0002c9fc(param_1);
  if (iVar1 == 0x61) {
    *(byte *)(param_2 + 1) = *(byte *)(param_2 + 1) | 2;
  }
  return;
}
