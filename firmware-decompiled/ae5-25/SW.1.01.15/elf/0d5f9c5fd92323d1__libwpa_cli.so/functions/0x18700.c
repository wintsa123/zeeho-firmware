// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_00016d58，使用字符串 "verbose"，并访问全局量 LAB_0001871a，根据条件分支处理。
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
