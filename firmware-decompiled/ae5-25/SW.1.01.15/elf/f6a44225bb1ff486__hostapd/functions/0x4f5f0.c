// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、FUN_000337a0、FUN_000342de、FUN_00057eb4、__errno_location，使用字符串 "%s.sta%d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004f5f0
// 地址：0x4f5f0
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0004f5f0(undefined4 *param_1,undefined1 *param_2,int param_3,int param_4,int param_5,
                int param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  char *pcVar9;
  char acStack_e4 [20];
  undefined1 *local_d0;
  char *local_cc;
  undefined4 local_c8;
  undefined1 auStack_c4 [160];

  piVar8 = (int *)*param_1;
  iVar1 = snprintf(acStack_e4,0x11,"%s.sta%d",(char *)(param_1 + 6),param_3);
  if (iVar1 < 0x11) {
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  else {
    FUN_000337a0(4,"nl80211: WDS interface name was truncated");
  }
  if (param_6 != 0) {
    FUN_000342de(param_6,acStack_e4,0x11);
  }
  pcVar9 = acStack_e4;
  uVar5 = (uint)(byte)param_2[5];
  uVar6 = (uint)(byte)param_2[4];
  uVar7 = (uint)(byte)param_2[3];
  iVar1 = param_4;
  FUN_000337a0(2,"nl80211: Set WDS STA addr=%02x:%02x:%02x:%02x:%02x:%02x aid=%d val=%d name=%s",
               *param_2,param_2[1],param_2[2],uVar7,uVar6,uVar5,param_3,param_4,pcVar9);
  if (param_4 == 0) {
    if ((param_5 != 0) &&
       (iVar2 = FUN_00057eb4(*(undefined4 *)(*piVar8 + 0x30),param_5,acStack_e4), iVar2 < 0)) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      FUN_000337a0(3,"nl80211: Failed to remove interface %s from bridge %s: %s",acStack_e4,param_5,
                   pcVar4,uVar7,uVar6,uVar5,param_3,iVar1,pcVar9);
    }
    FUN_0004c6e0(param_1,param_2,param_1 + 6,0);
    uVar5 = if_nametoindex(acStack_e4);
    FUN_0004ee14(piVar8,uVar5);
    memset(auStack_c4,0,0x9c);
    local_cc = acStack_e4;
    local_c8 = 1;
    local_d0 = param_2;
    FUN_000229e0(param_1[0x14],0x3b,&local_d0);
    iVar1 = 0;
  }
  else {
    uVar5 = if_nametoindex(acStack_e4);
    if (uVar5 == 0) {
      iVar1 = FUN_0004f500(piVar8,acStack_e4,4,(int)param_1 + 0x3b,1,0,0,0);
      if ((iVar1 < 0) ||
         ((param_5 != 0 &&
          (iVar1 = FUN_00057e44(*(undefined4 *)(*piVar8 + 0x30),param_5,acStack_e4), iVar1 < 0)))) {
        return -1;
      }
      memset(auStack_c4,0,0x9c);
      local_cc = acStack_e4;
      local_c8 = 0;
      local_d0 = param_2;
      FUN_000229e0(param_1[0x14],0x3b,&local_d0);
    }
    iVar1 = FUN_00057bb0(*(undefined4 *)(*piVar8 + 0x30),acStack_e4,1);
    if (iVar1 != 0) {
      FUN_000337a0(5,"nl80211: Failed to set WDS STA interface %s up",acStack_e4);
    }
    iVar1 = FUN_0004c6e0(param_1,param_2,acStack_e4,0);
  }
  return iVar1;
}
