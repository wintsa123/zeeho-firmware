// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0002018c
// 地址：0x2018c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002018c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_can_send_type","connection != NULL",
                 "dbus-connection.c",0xc24);
    return 0;
  }
  iVar1 = FUN_0002cb74(param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (param_2 == 0x68) {
      FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
      *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
      uVar2 = FUN_0002d6a0(*(undefined4 *)(param_1 + 0x34));
      FUN_0001f900(param_1);
      return uVar2;
    }
    uVar2 = 1;
  }
  return uVar2;
}
