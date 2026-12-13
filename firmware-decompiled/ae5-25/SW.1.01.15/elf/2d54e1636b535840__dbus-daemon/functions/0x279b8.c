// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000279b8
// 地址：0x279b8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000279b8(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_lr;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_iter_init_append","message != NULL","dbus-message.c",
                 0x97a);
  }
  else {
    if (param_2 != (int *)0x0) {
      FUN_000262e0();
      *param_2 = param_1;
      param_2[1] = *(uint *)(param_1 + 0x5c) & 0x1fffff | 0xe00000;
      uVar1 = FUN_0003baec(param_1 + 4);
      FUN_00024b08(param_2 + 2,uVar1,0,0,param_1 + 0x40,*(undefined4 *)(param_1 + 0x44),unaff_r4,
                   unaff_lr);
      return;
    }
    FUN_0002f4dc(DAT_00059358,"dbus_message_iter_init_append","iter != NULL","dbus-message.c",0x97b)
    ;
  }
  return;
}
