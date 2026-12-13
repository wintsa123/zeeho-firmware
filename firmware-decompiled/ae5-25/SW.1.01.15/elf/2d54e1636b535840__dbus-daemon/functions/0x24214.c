// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：FUN_00024214
// 地址：0x24214
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00024214(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [20];

  if (param_1 != (int *)0x0) {
    iVar1 = FUN_000240bc();
    if (iVar1 != 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_set_error","(error) == NULL || !dbus_error_is_set ((error))",
                   "dbus-errors.c",0x16f);
      return;
    }
    if (param_2 != 0) {
      iVar1 = FUN_0003096c(auStack_30);
      if (iVar1 != 0) {
        if (param_3 == 0) {
          uVar2 = FUN_00023d84(param_2);
          iVar1 = FUN_00030b60(auStack_30,uVar2);
        }
        else {
          iVar1 = FUN_00030c2c(auStack_30,param_3);
        }
        if ((iVar1 == 0) || (iVar1 = FUN_00030a68(auStack_30,param_1 + 1), iVar1 == 0)) {
          FUN_000309b0(auStack_30);
        }
        else {
          FUN_000309b0(auStack_30);
          iVar1 = FUN_0002f548(param_2);
          *param_1 = iVar1;
          if (iVar1 != 0) {
            *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
            return;
          }
          FUN_000305a8(param_1[1]);
          param_1[1] = 0;
        }
      }
      FUN_0002410c(param_1,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
      return;
    }
    FUN_0002f4dc(DAT_00059358,"dbus_set_error","name != NULL","dbus-errors.c",0x170);
  }
  return;
}
