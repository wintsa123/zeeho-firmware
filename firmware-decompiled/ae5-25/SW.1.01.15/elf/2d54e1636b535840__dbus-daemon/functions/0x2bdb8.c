// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0002bdb8
// 地址：0x2bdb8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bdb8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_server_set_auth_mechanisms","server != NULL","dbus-server.c",
                 0x40e);
    return 0;
  }
  FUN_0002cfcc(*(undefined4 *)(param_1 + 8));
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 2;
  iVar1 = 0;
  if ((param_2 == 0) || (iVar1 = FUN_0002f588(param_2), iVar1 != 0)) {
    FUN_000305c4(*(undefined4 *)(param_1 + 0x54));
    *(int *)(param_1 + 0x54) = iVar1;
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
    FUN_0002cfdc(*(undefined4 *)(param_1 + 8));
    uVar2 = 1;
  }
  else {
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
    FUN_0002cfdc(*(undefined4 *)(param_1 + 8));
    uVar2 = 0;
  }
  return uVar2;
}
