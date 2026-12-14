// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、Connect、FUN_0004b368、FUN_000485e0、nla_put_u32，使用字符串 "nl80211: Connect (ifindex=%d)"，并访问全局量 LAB_0004bfa0，根据条件分支处理。
// 名称：FUN_0004bf10
// 地址：0x4bf10
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0004bf10(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  iVar8 = 2;
  iVar7 = 0;
  while( true ) {
    FUN_000337a0(2,"nl80211: Connect (ifindex=%d)",*(undefined4 *)(param_1 + 0x44));
    iVar1 = FUN_0004b368(param_1,0,0x2e);
    if (iVar1 == 0) {
      return -1;
    }
    iVar2 = FUN_000485e0(param_1,param_2,iVar1);
    if ((((iVar2 != 0) ||
         ((*(int *)(param_2 + 0x94) == 2 && (iVar3 = nla_put_u32(iVar1,0x42,1), iVar3 != 0)))) ||
        ((*(int *)(param_2 + 0x94) == 1 &&
         (((*(uint *)(param_1 + 0x94) & 0x400000) != 0 &&
          (iVar3 = nla_put_u32(iVar1,0x42,2), iVar3 != 0)))))) ||
       (((*(int *)(param_2 + 100) == 0x400 || (*(int *)(param_2 + 100) == 0x800)) &&
        (iVar3 = FUN_00047644(iVar1,*(undefined4 *)(param_2 + 0x104)), iVar3 < 0))))
    goto LAB_0004bfa0;
    uVar4 = *(uint *)(param_2 + 0x68);
    uVar6 = uVar4 & 1;
    if ((int)(uVar4 << 0x1e) < 0) {
      uVar6 = uVar6 + 1;
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      uVar6 = uVar6 + 1;
    }
    if ((int)(uVar4 << 0x1a) < 0) {
      uVar6 = uVar6 + 1;
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      uVar6 = uVar6 + 1;
    }
    if (uVar6 < 2) {
      if (iVar7 == 0) {
        iVar7 = FUN_00046e50();
      }
      FUN_000337a0(2,"  * Auth Type %d",iVar7);
      if ((iVar7 == 7) || (iVar7 = nla_put_u32(iVar1,0x35,iVar7), iVar7 != 0)) goto LAB_0004bfa0;
    }
    else {
      FUN_000337a0(2,"  * Leave out Auth Type for automatic selection");
    }
    iVar2 = FUN_0004768c(param_2,iVar1);
    if (iVar2 != 0) goto LAB_0004bfa0;
    iVar2 = FUN_0004975e(param_1,iVar1,param_3);
    if (iVar2 == 0) break;
    if ((iVar8 == 1) || (-1 < *(int *)(param_2 + 0x68) << 0x1b)) {
      pcVar5 = strerror(-iVar2);
      FUN_000337a0(2,"nl80211: MLME connect failed: ret=%d (%s)",iVar2,pcVar5);
      goto LAB_0004c050;
    }
    iVar8 = 1;
    FUN_000337a0(2,"nl80211: Try SAE with SHARED");
    iVar7 = 1;
  }
  FUN_000337a0(2,"nl80211: Connect request send successfully");
LAB_0004c050:
  iVar1 = 0;
LAB_0004bfa0:
  FUN_000481f0(iVar1);
  nlmsg_free(iVar1);
  return iVar2;
}
