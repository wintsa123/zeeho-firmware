// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_00028a1c、strlen、FUN_0002aa20，使用字符串 "dbus_message_get_path_decomposed"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00028aa0
// 地址：0x28aa0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00028aa0(int param_1,undefined4 *param_2)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_get_path_decomposed","message != NULL","dbus-message.c",
                 0xc61);
    uVar3 = 0;
  }
  else {
    if (param_2 == (undefined4 *)0x0) {
      FUN_0002f4dc(DAT_00059358,"dbus_message_get_path_decomposed","path != NULL","dbus-message.c",
                   0xc62);
      return 0;
    }
    *param_2 = 0;
    __s = (char *)FUN_00028a1c();
    if (__s == (char *)0x0) {
      return 1;
    }
    sVar1 = strlen(__s);
    iVar2 = FUN_0002aa20(__s,sVar1,param_2,0);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = 1;
    }
  }
  return uVar3;
}
