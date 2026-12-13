// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0002bf5c
// 地址：0x2bf5c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bf5c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_server_get_data","server != NULL","dbus-server.c",0x48c);
    uVar1 = 0;
  }
  else {
    FUN_0002cfcc(*(undefined4 *)(param_1 + 8));
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 2;
    uVar1 = FUN_0002ed9c(&DAT_00059344,param_1 + 0x40,param_2);
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
    FUN_0002cfdc(*(undefined4 *)(param_1 + 8));
  }
  return uVar1;
}
