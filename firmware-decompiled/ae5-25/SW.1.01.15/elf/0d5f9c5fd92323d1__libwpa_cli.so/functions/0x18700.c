// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_00018700
// 地址：0x18700
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void FUN_00018700(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;

  if (0 < param_2) {
    pcVar2 = (char *)*param_3;
    iVar1 = strcmp(pcVar2,"verbose");
    if (iVar1 == 0) {
      pcVar2 = "STATUS-VERBOSE";
      goto LAB_0001871a;
    }
    iVar1 = strcmp(pcVar2,"wps");
    if (iVar1 == 0) {
      pcVar2 = "STATUS-WPS";
      goto LAB_0001871a;
    }
    iVar1 = strcmp(pcVar2,"driver");
    if (iVar1 == 0) {
      pcVar2 = "STATUS-DRIVER";
      goto LAB_0001871a;
    }
    iVar1 = strcmp(pcVar2,"no_events");
    if (iVar1 == 0) {
      pcVar2 = "STATUS-NO_EVENTS";
      goto LAB_0001871a;
    }
  }
  pcVar2 = "STATUS";
LAB_0001871a:
  FUN_00016d58(param_1,pcVar2,param_4);
  return;
}
