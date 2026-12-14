// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、snprintf、FUN_00033698、FUN_000337a0、syslog，使用字符串 "DRIVER"，并访问全局量 LAB_000192d6，按多分支选择处理路径。
// 名称：FUN_000190bc
// 地址：0x190bc
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000190bc(int param_1,byte *param_2,uint param_3,uint param_4,char *param_5,int param_6)

{
  char *param0;
  char *pcVar1;
  size_t __size;
  int iVar2;
  char *param5;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  __size = param_6 + 100;
  param0 = malloc(__size);
  if (param0 == (char *)0x0) {
    return;
  }
  if (param_1 == 0) {
    if (8 < param_3) {
      uVar3 = 0xffffffff;
      uVar6 = 0xffffffff;
      iVar4 = 0;
      iVar8 = 0;
      goto LAB_000192d6;
    }
    if (param_3 != 0) {
      switch(param_3) {
      case 1:
        uVar3 = 0xffffffff;
        iVar4 = 0;
        uVar6 = 0xffffffff;
        iVar8 = 0;
        goto switchD_00019110_caseD_1;
      case 2:
        goto switchD_000192a6_caseD_2;
      default:
        uVar3 = 0xffffffff;
        iVar4 = 0;
        uVar6 = 0xffffffff;
        iVar8 = 0;
        goto switchD_00019110_caseD_3;
      case 4:
        uVar3 = 0xffffffff;
        iVar4 = 0;
        uVar6 = 0xffffffff;
        iVar8 = 0;
        goto switchD_00019110_caseD_4;
      case 8:
        uVar3 = 0xffffffff;
        iVar4 = 0;
        uVar6 = 0xffffffff;
        iVar8 = 0;
        goto switchD_00019110_caseD_8;
      }
    }
    uVar3 = 0xffffffff;
    uVar6 = 0xffffffff;
    iVar4 = 0;
    iVar8 = 0;
switchD_00019110_caseD_3:
    param5 = (char *)0x0;
    goto LAB_00019128;
  }
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
    uVar6 = 0xffffffff;
    iVar4 = 0;
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)(iVar2 + 0x44);
    iVar4 = *(int *)(iVar2 + 0x48);
    uVar6 = *(uint *)(iVar2 + 0x4c);
    uVar3 = *(uint *)(iVar2 + 0x50);
  }
  if (8 < param_3) {
LAB_000192d6:
    if (param_3 == 0x10) {
      param5 = "DRIVER";
    }
    else {
      if (param_3 != 0x40) goto switchD_00019110_caseD_3;
      param5 = "MLME";
    }
    goto LAB_00019128;
  }
  switch(param_3) {
  case 1:
switchD_00019110_caseD_1:
    param5 = "IEEE 802.11";
    break;
  case 2:
    param5 = "IEEE 802.1X";
    goto LAB_00019188;
  default:
    goto switchD_00019110_caseD_3;
  case 4:
switchD_00019110_caseD_4:
    param5 = "RADIUS";
    break;
  case 8:
switchD_00019110_caseD_8:
    param5 = "WPA";
  }
LAB_00019128:
  if (param_1 != 0) {
LAB_00019188:
    pcVar1 = *(char **)(param_1 + 8);
    if (pcVar1 != (char *)0x0) {
      if (param_2 == (byte *)0x0) {
        if (param5 == (char *)0x0) {
          param5 = "";
          pcVar5 = "";
        }
        else {
          pcVar5 = " ";
        }
        snprintf(param0,__size,"%s:%s%s %s",pcVar1,pcVar5,param5,param_5);
      }
      else {
        if (param5 == (char *)0x0) {
          param5 = "";
          pcVar5 = "";
        }
        else {
          pcVar5 = " ";
        }
        snprintf(param0,__size,"%s: STA %02x:%02x:%02x:%02x:%02x:%02x%s%s: %s",pcVar1,(uint)*param_2
                 ,(uint)param_2[1],(uint)param_2[2],(uint)param_2[3],(uint)param_2[4],
                 (uint)param_2[5],pcVar5,param5,param_5);
      }
      goto LAB_000191d2;
    }
  }
  uVar7 = uVar3;
  if (param_2 != (byte *)0x0) {
LAB_00019240:
    if (param5 == (char *)0x0) {
      param5 = "";
      pcVar1 = "";
    }
    else {
      pcVar1 = " ";
    }
    snprintf(param0,__size,"STA %02x:%02x:%02x:%02x:%02x:%02x%s%s: %s",(uint)*param_2,
             (uint)param_2[1],(uint)param_2[2],(uint)param_2[3],(uint)param_2[4],(uint)param_2[5],
             pcVar1,param5,param_5);
    uVar3 = uVar7;
    goto LAB_000191d2;
  }
  uVar7 = uVar6;
  if (param5 != (char *)0x0) goto LAB_0001913a;
  param5 = "";
  pcVar1 = "";
LAB_0001913c:
  snprintf(param0,__size,"%s%s%s",param5,pcVar1,param_5);
LAB_000191d2:
  if (((param_3 & uVar3) != 0) && (iVar4 <= (int)param_4)) {
    FUN_00033698();
    FUN_000337a0(3,"%s",param0);
  }
  if (((param_3 & uVar6) != 0) && (iVar8 <= (int)param_4)) {
    if (param_4 < 5) {
      iVar4 = (int)(char)(&DAT_000856d4)[param_4];
    }
    else {
      iVar4 = 6;
    }
    syslog(iVar4,"%s",param0);
  }
  free(param0);
  return;
switchD_000192a6_caseD_2:
  uVar7 = 0xffffffff;
  if (param_2 != (byte *)0x0) {
    param5 = "IEEE 802.1X";
    iVar4 = 0;
    iVar8 = 0;
    uVar6 = uVar7;
    goto LAB_00019240;
  }
  param5 = "IEEE 802.1X";
  uVar3 = 0xffffffff;
  iVar4 = 0;
  iVar8 = 0;
LAB_0001913a:
  pcVar1 = ": ";
  uVar6 = uVar7;
  goto LAB_0001913c;
}
