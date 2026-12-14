// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002f4dc、FUN_000203b8、FUN_0002cfcc、FUN_00020ee8、FUN_0002fb9c，使用字符串 "dbus_connection_borrow_message"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00020f3c
// 地址：0x20f3c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_00020f3c(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_borrow_message","connection != NULL",
                 "dbus-connection.c",0xf0f);
    iVar2 = 0;
  }
  else {
    iVar1 = FUN_000203b8();
    iVar2 = 0;
    if (iVar1 == 0) {
      FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
      *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
      FUN_00020ee8(param_1);
      iVar2 = FUN_0002fb9c(param_1 + 0x1c);
      *(int *)(param_1 + 0x24) = iVar2;
      if ((*(int *)(param_1 + 0x58) == 0) &&
         (iVar1 = FUN_000295a0(iVar2,"org.freedesktop.DBus.Local","Disconnected"), iVar1 != 0)) {
        *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 8;
      }
      if (iVar2 == 0) {
        FUN_0001f7ec(param_1);
      }
      FUN_0001f900(param_1);
    }
  }
  return iVar2;
}
