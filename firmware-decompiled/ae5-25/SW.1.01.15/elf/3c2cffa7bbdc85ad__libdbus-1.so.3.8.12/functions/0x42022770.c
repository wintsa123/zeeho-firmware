// 功能：功能未能确认；函数体调用了 FUN_42021628、FUN_4202c04c。
// 名称：dbus_message_iter_get_signature
// 地址：0x42022770
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_iter_get_signature(int param_1)

{
  int iVar1;
  int *local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined1 auStack_20 [16];

  iVar1 = FUN_42021628();
  if (iVar1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_iter_get_signature","_dbus_message_iter_check (real)",
                 "dbus-message.c",0x8b4);
    return 0;
  }
  iVar1 = FUN_4202d4dc(auStack_20);
  if (iVar1 != 0) {
    FUN_4201fb3c(param_1 + 8,&local_30,&local_28,&local_24);
    iVar1 = FUN_4202d7f8(auStack_20,*local_30 + local_28,local_24);
    if ((iVar1 != 0) && (iVar1 = FUN_4202d5d8(auStack_20,&local_2c), iVar1 != 0)) {
      FUN_4202d520(auStack_20);
      return local_2c;
    }
  }
  return 0;
}
