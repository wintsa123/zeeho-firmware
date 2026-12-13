// 功能：功能未能确认；函数体调用了 FUN_000265cc、FUN_0002f4dc。
// 名称：FUN_00027714
// 地址：0x27714
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00027714(int param_1)

{
  int iVar1;
  int *local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined1 auStack_20 [16];

  iVar1 = FUN_000265cc();
  if (iVar1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_iter_get_signature","_dbus_message_iter_check (real)",
                 "dbus-message.c",0x8b4);
    return 0;
  }
  iVar1 = FUN_0003096c(auStack_20);
  if (iVar1 != 0) {
    FUN_00024ae0(param_1 + 8,&local_30,&local_28,&local_24);
    iVar1 = FUN_00030c88(auStack_20,*local_30 + local_28,local_24);
    if ((iVar1 != 0) && (iVar1 = FUN_00030a68(auStack_20,&local_2c), iVar1 != 0)) {
      FUN_000309b0(auStack_20);
      return local_2c;
    }
  }
  return 0;
}
