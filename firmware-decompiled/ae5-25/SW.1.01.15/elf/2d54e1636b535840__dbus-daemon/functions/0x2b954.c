// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0002b954
// 地址：0x2b954
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002b954(int param_1)

{
  byte bVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_server_disconnect","server != NULL","dbus-server.c",0x304);
    return;
  }
  FUN_0002b840();
  FUN_0002cfcc(*(undefined4 *)(param_1 + 8));
  bVar1 = *(byte *)(param_1 + 0x58);
  *(byte *)(param_1 + 0x58) = bVar1 | 2;
  if (-1 < (int)((uint)bVar1 << 0x1f)) {
    *(byte *)(param_1 + 0x58) = bVar1 | 3;
    (**(code **)(*(int *)(param_1 + 4) + 4))(param_1);
  }
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
  FUN_0002cfdc(*(undefined4 *)(param_1 + 8));
  FUN_0002b8c0(param_1);
  return;
}
