// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202c714、dbus_message_is_signal，使用字符串 "org.freedesktop.DBus.Local"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42019128
// 地址：0x42019128
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_42019128(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_4202c714(param_1 + 0x1c);
  iVar2 = *(int *)(param_1 + 0x2c) + -1;
  *(int *)(param_1 + 0x2c) = iVar2;
  if ((*(int *)(param_1 + 0x58) == 0) &&
     (iVar2 = dbus_message_is_signal
                        (*(undefined4 *)(iVar1 + 8),"org.freedesktop.DBus.Local","Disconnected",
                         iVar2,param_4), iVar2 != 0)) {
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 8;
  }
  return iVar1;
}
