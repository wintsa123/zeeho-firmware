// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg_alloc、FUN_000497fc、nlmsg_append、FUN_0004973c、FUN_00048272，使用字符串 "nl80211: command failed err=%d"，并访问全局量 LAB_0004b086，根据条件分支处理。
// 名称：FUN_0004af70
// 地址：0x4af70
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0004af70(undefined4 *param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
                int param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int *piVar5;

  piVar5 = (int *)*param_1;
  if (param_2 == -1) {
    iVar1 = nlmsg_alloc();
    if (iVar1 == 0) {
      return -0xc;
    }
    FUN_000497fc(piVar5,iVar1,0,param_3 & 0xff);
    iVar2 = nlmsg_append(iVar1,param_4,param_5,4);
    if (iVar2 < 0) goto LAB_0004b086;
    iVar2 = FUN_0004973c(param_1);
    if (iVar2 == 0) {
      iVar2 = *(int *)(*piVar5 + 0x24);
    }
    iVar1 = FUN_00048272(*piVar5 + 0x20,iVar2,iVar1,FUN_0004946c + 1,param_7,0,0);
    if (iVar1 == 0) {
      return 0;
    }
    pcVar3 = "nl80211: command failed err=%d";
    goto LAB_0004afe0;
  }
  if (param_6 == 1) {
LAB_0004b06a:
    uVar4 = 0x8000;
  }
  else if (param_6 == 2) {
    if (param_2 != 0x1374) goto LAB_0004b06a;
    if (param_3 == 0x27) goto LAB_0004b070;
    if (param_3 < 0x28) {
      if (param_3 == 10) goto LAB_0004b070;
      if (param_3 - 0xc < 2) {
        uVar4 = 0;
      }
      else {
        uVar4 = 0x8000;
      }
    }
    else {
      if (param_3 == 0x32) goto LAB_0004b070;
      if (param_3 == 0xa1) {
        uVar4 = 0;
      }
      else {
        uVar4 = 0x8000;
      }
    }
  }
  else {
LAB_0004b070:
    uVar4 = 0;
  }
  iVar1 = FUN_0004a0bc(param_1,0,0x67);
  if ((((iVar1 == 0) || (iVar2 = nla_put_u32(iVar1,0xc3,param_2), iVar2 != 0)) ||
      (iVar2 = nla_put_u32(iVar1,0xc4,param_3), iVar2 != 0)) ||
     ((param_4 != 0 && (iVar2 = nla_put(iVar1,uVar4 | 0xc5,param_5,param_4), iVar2 != 0)))) {
LAB_0004b086:
    nlmsg_free(iVar1);
    return -0x69;
  }
  iVar1 = FUN_0004971e(piVar5,iVar1,&LAB_000493c4_1,param_7,0,0);
  if (iVar1 == 0) {
    return 0;
  }
  pcVar3 = "nl80211: vendor command failed err=%d";
LAB_0004afe0:
  FUN_000337a0(2,pcVar3,iVar1);
  return iVar1;
}
