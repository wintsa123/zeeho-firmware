// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0002cfcc、FUN_0002cfdc、FUN_0002cddc，使用字符串 "dbus_server_set_timeout_functions"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002bce0
// 地址：0x2bce0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4
FUN_0002bce0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_server_set_timeout_functions","server != NULL","dbus-server.c",
                 0x3e0);
    return 0;
  }
  FUN_0002cfcc(*(undefined4 *)(param_1 + 8));
  bVar1 = *(byte *)(param_1 + 0x58);
  iVar3 = *(int *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(byte *)(param_1 + 0x58) = bVar1 | 2;
  if (iVar3 == 0) {
    FUN_0002f4dc("Re-entrant call to %s\n","dbus_server_set_timeout_functions");
    uVar2 = 0;
  }
  else {
    *(byte *)(param_1 + 0x58) = bVar1 & 0xfd;
    FUN_0002cfdc(*(undefined4 *)(param_1 + 8));
    uVar2 = FUN_0002cddc(iVar3,param_2,param_3,param_4,param_5,param_6);
    FUN_0002cfcc(*(undefined4 *)(param_1 + 8));
  }
  *(int *)(param_1 + 0x30) = iVar3;
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
  FUN_0002cfdc(*(undefined4 *)(param_1 + 8));
  return uVar2;
}
