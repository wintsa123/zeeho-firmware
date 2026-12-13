// 功能：功能未能确认；函数体调用了 FUN_42021628、FUN_4202c04c。
// 名称：dbus_message_iter_get_array_len
// 地址：0x420228d0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

uint dbus_message_iter_get_array_len(int param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = FUN_42021628();
  if (iVar2 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_iter_get_array_len","_dbus_message_iter_check (real)",
                 "dbus-message.c",0x92e);
    return 0;
  }
  uVar1 = *(uint *)(**(int **)(param_1 + 0x14) +
                   (*(int *)(param_1 + 0x20) - ((*(byte *)(param_1 + 9) & 0xf) >> 1)) + -4);
  if (*(char *)(param_1 + 8) != 'l') {
    uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
            uVar1 >> 0x18;
  }
  return uVar1;
}
