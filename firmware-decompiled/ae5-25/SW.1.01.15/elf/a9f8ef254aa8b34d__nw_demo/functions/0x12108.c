// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf，使用字符串 "####### SPWifiApEventListener onWifiApEvent r…"，并访问全局量 LAB_00012146，按多分支选择处理路径。
// 名称：FUN_00012108
// 地址：0x12108
// 组件：nw_demo
// 反编译器：Ghidra 12.2

undefined4
FUN_00012108(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  fprintf(stderr,"####### SPWifiApEventListener onWifiApEvent recv event:%d #######\n",param_2[0xc])
  ;
  switch(param_2[0xc]) {
  case 0:
    uVar2 = *param_2;
    pcVar1 = "IfName[%s], WiFi AP start fail\n";
    break;
  case 1:
    uVar3 = param_2[6];
    uVar2 = *param_2;
    pcVar1 = "IfName[%s], Connected station[%s]\n";
    goto LAB_00012146;
  case 2:
    uVar3 = param_2[6];
    uVar2 = *param_2;
    pcVar1 = "IfName[%s], Disconnected station[%s]\n";
LAB_00012146:
    fprintf(stderr,pcVar1,uVar2,uVar3,param_4);
    return 0;
  case 3:
    uVar2 = *param_2;
    pcVar1 = "IfName[%s], AP Softap started\n";
    break;
  case 4:
    uVar2 = *param_2;
    pcVar1 = "IfName[%s], AP Softap stoped\n";
    break;
  default:
    goto switchD_00012126_default;
  }
  fprintf(stderr,pcVar1,uVar2,param_2[0xc],param_4);
switchD_00012126_default:
  return 0;
}
