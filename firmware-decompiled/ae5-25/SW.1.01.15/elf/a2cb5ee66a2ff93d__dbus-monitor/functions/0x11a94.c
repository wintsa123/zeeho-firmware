// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 dbus_message_get_type、dbus_message_get_sender、dbus_message_get_destination、printf、dbus_message_get_serial，使用字符串 "(unknown message type)"，并访问全局量 PTR_s_method_call_00012300，按多分支选择处理路径。
// 名称：FUN_00011a94
// 地址：0x11a94
// 组件：dbus-monitor
// 反编译器：Ghidra 12.2

void FUN_00011a94(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char *param2;
  undefined1 auStack_50 [56];

  iVar1 = dbus_message_get_type();
  pcVar2 = (char *)dbus_message_get_sender(param_1);
  pcVar3 = (char *)dbus_message_get_destination(param_1);
  if (param_2 == 0) {
    if (iVar1 - 1U < 4) {
      pcVar5 = (&PTR_s_method_call_00012300)[iVar1 - 1U];
    }
    else {
      pcVar5 = "(unknown message type)";
    }
    if (pcVar3 == (char *)0x0) {
      pcVar3 = "(null destination)";
    }
    param2 = "(null sender)";
    if (pcVar2 != (char *)0x0) {
      param2 = pcVar2;
    }
    printf("%s sender=%s -> dest=%s",pcVar5,param2,pcVar3);
    switch(iVar1) {
    case 1:
    case 4:
      uVar4 = dbus_message_get_serial(param_1);
      pcVar2 = (char *)dbus_message_get_path(param_1);
      pcVar3 = (char *)dbus_message_get_interface(param_1);
      pcVar5 = (char *)dbus_message_get_member(param_1);
      printf(" serial=%u path=%s; interface=%s; member=%s\n",uVar4,pcVar2,pcVar3,pcVar5);
      break;
    case 2:
      uVar4 = dbus_message_get_reply_serial(param_1);
      printf(" reply_serial=%u\n",uVar4);
      break;
    case 3:
      pcVar2 = (char *)dbus_message_get_error_name(param_1);
      uVar4 = dbus_message_get_reply_serial(param_1);
      printf(" error_name=%s reply_serial=%u\n",pcVar2,uVar4);
      break;
    default:
      putchar(10);
    }
  }
  dbus_message_iter_init(param_1,auStack_50);
  FUN_000115c0(auStack_50,param_2,1);
  fflush(stdout);
  return;
}
