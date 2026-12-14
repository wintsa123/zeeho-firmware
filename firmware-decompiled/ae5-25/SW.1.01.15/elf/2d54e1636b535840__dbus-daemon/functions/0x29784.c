// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_0002915c、strcmp，使用字符串 "dbus_message_has_sender"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00029784
// 地址：0x29784
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00029784(int param_1,char *param_2)

{
  bool bVar1;
  char *__s1;
  int iVar2;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_has_sender","message != NULL","dbus-message.c",0xe92);
    bVar1 = false;
  }
  else {
    if (param_2 == (char *)0x0) {
      FUN_0002f4dc(DAT_00059358,"dbus_message_has_sender","name != NULL","dbus-message.c",0xe93);
      return false;
    }
    __s1 = (char *)FUN_0002915c();
    bVar1 = false;
    if (__s1 != (char *)0x0) {
      iVar2 = strcmp(__s1,param_2);
      bVar1 = iVar2 == 0;
    }
  }
  return bVar1;
}
