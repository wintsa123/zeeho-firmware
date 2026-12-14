// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_00029030、strcmp，使用字符串 "dbus_message_has_destination"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_000296f4
// 地址：0x296f4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_000296f4(int param_1,char *param_2)

{
  bool bVar1;
  char *__s1;
  int iVar2;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_has_destination","message != NULL","dbus-message.c",
                 0xe6f);
    bVar1 = false;
  }
  else {
    if (param_2 == (char *)0x0) {
      FUN_0002f4dc(DAT_00059358,"dbus_message_has_destination","name != NULL","dbus-message.c",0xe70
                  );
      return false;
    }
    __s1 = (char *)FUN_00029030();
    bVar1 = false;
    if (__s1 != (char *)0x0) {
      iVar2 = strcmp(__s1,param_2);
      bVar1 = iVar2 == 0;
    }
  }
  return bVar1;
}
