// 功能：sysfs scan 写回调：解析“主机 通道 目标 LUN”四元组（宽度受限），校验后调用主机模板的 scan 回调或 scsi_scan_host_selected 扫描指定设备。
// 名称：store_scan
// 地址：0xc059dc44
// 组件：Linux
// 反编译器：Ghidra 12.2

int store_scan(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  int iVar1;
  code *pcVar2;
  uchar uStack_61;
  undefined4 auStack_60 [2];
  undefined4 auStack_58 [2];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  char acStack_47 [15];
  char acStack_38 [15];
  char acStack_29 [21];

  iVar1 = sscanf(param_3,"%10s %10s %16s %c",acStack_47,acStack_38,acStack_29,&uStack_61);
  if ((((iVar1 == 3) && (iVar1 = check_set(auStack_60,acStack_47), iVar1 == 0)) &&
      (iVar1 = check_set(auStack_58,acStack_38), iVar1 == 0)) &&
     (iVar1 = check_set(&uStack_50,acStack_29), iVar1 == 0)) {
    pcVar2 = *(code **)(*(int *)(param_1 + -0x218) + 0x90);
    if (pcVar2 == (code *)0x0) {
      iVar1 = scsi_scan_host_selected
                        (param_1 + -0x268,auStack_60[0],auStack_58[0],2,uStack_50,uStack_4c,2);
    }
    else {
      iVar1 = (*pcVar2)(param_1 + -0x268,auStack_60[0],auStack_58[0],pcVar2,uStack_50,uStack_4c);
    }
    if (iVar1 == 0) {
      iVar1 = param_4;
    }
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}
