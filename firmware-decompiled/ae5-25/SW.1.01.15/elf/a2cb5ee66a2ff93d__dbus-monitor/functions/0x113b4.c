// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、dbus_message_get_serial、dbus_message_get_reply_serial、dbus_message_get_sender、dbus_message_get_destination，使用字符串 "%s\t%lu\t%lu"，根据条件分支处理。
// 名称：FUN_000113b4
// 地址：0x113b4
// 组件：dbus-monitor
// 反编译器：Ghidra 12.2

void FUN_000113b4(char *param_1,undefined4 param_2,ulong param_3,ulong param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;

  printf("%s\t%lu\t%lu",param_1,param_3,param_4);
  if (param_5 << 0x1f < 0) {
    uVar1 = dbus_message_get_serial(param_2);
    printf("\t%u",uVar1);
  }
  if (param_5 << 0x1e < 0) {
    uVar1 = dbus_message_get_reply_serial(param_2);
    printf("\t%u",uVar1);
  }
  if (param_5 << 0x1d < 0) {
    iVar2 = dbus_message_get_sender(param_2);
    pcVar3 = "<none>";
    if (iVar2 != 0) {
      pcVar3 = (char *)dbus_message_get_sender(param_2,"<none>");
    }
    printf("\t%s",pcVar3);
  }
  if (param_5 << 0x1c < 0) {
    iVar2 = dbus_message_get_destination(param_2);
    pcVar3 = "<none>";
    if (iVar2 != 0) {
      pcVar3 = (char *)dbus_message_get_destination(param_2,"<none>");
    }
    printf("\t%s",pcVar3);
  }
  if (param_5 << 0x1b < 0) {
    iVar2 = dbus_message_get_path(param_2);
    pcVar3 = "<none>";
    if (iVar2 != 0) {
      pcVar3 = (char *)dbus_message_get_path(param_2,"<none>");
    }
    printf("\t%s",pcVar3);
  }
  if (param_5 << 0x1a < 0) {
    iVar2 = dbus_message_get_interface(param_2);
    pcVar3 = "<none>";
    if (iVar2 != 0) {
      pcVar3 = (char *)dbus_message_get_interface(param_2,"<none>");
    }
    printf("\t%s",pcVar3);
  }
  if (param_5 << 0x19 < 0) {
    iVar2 = dbus_message_get_member(param_2);
    pcVar3 = "<none>";
    if (iVar2 != 0) {
      pcVar3 = (char *)dbus_message_get_member(param_2,"<none>");
    }
    printf("\t%s",pcVar3);
  }
  putchar(10);
  return;
}
