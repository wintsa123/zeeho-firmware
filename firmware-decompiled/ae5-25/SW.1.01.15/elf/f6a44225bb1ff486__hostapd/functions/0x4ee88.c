// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、s、FUN_0004ee14、FUN_000477d8、FUN_00057eb4，使用字符串 "nl80211: %s(type=%d ifname=%s) ifindex=%d add…"，并访问全局量 LAB_0004efb8，根据条件分支处理。
// 名称：FUN_0004ee88
// 地址：0x4ee88
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ee88(undefined4 *param_1,int param_2,char *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;

  piVar6 = (int *)*param_1;
  uVar1 = if_nametoindex(param_3);
  FUN_000337a0(2,"nl80211: %s(type=%d ifname=%s) ifindex=%d added_if=%d",
               "wpa_driver_nl80211_if_remove",param_2,param_3,uVar1,
               (*(byte *)((int)param_1 + 0x39) & 0x7f) >> 6,param_4);
  if (0 < (int)uVar1) {
    if (((int)((uint)*(byte *)((int)param_1 + 0x39) << 0x19) < 0) || (uVar1 != param_1[2])) {
      FUN_0004ee14(piVar6,uVar1);
    }
    else {
      piVar3 = *(int **)(*piVar6 + 4);
      while( true ) {
        iVar2 = (int)(piVar3 + -1);
        if (iVar2 == *piVar6) break;
        FUN_000477d8(iVar2,uVar1,0xffffffff);
        FUN_000477d8(iVar2,0xffffffff,uVar1);
        piVar3 = (int *)*piVar3;
      }
    }
  }
  if (param_2 == 2) {
    if ((int)((uint)*(byte *)((int)param_1 + 0x39) << 0x1e) < 0) {
      iVar2 = FUN_00057eb4(*(undefined4 *)(*piVar6 + 0x30),(int)param_1 + 0x29,param_1 + 6);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        param_3 = strerror(*piVar3);
        FUN_000337a0(3,"nl80211: Failed to remove interface %s from bridge %s: %s",param_1 + 6,
                     (int)param_1 + 0x29,param_3);
      }
    }
    if ((int)((uint)*(byte *)((int)param_1 + 0x39) << 0x1c) < 0) {
      iVar2 = FUN_00057e0c(*(undefined4 *)(*piVar6 + 0x30),(int)param_1 + 0x29);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        FUN_000337a0(3,"nl80211: Failed to remove bridge %s: %s",(int)param_1 + 0x29,pcVar4);
      }
    }
    if (param_1 == (undefined4 *)piVar6[199]) {
      FUN_000337a0(2,"nl80211: First BSS - reassign context");
      FUN_0004a5d8(param_1);
      if ((-1 < (int)((uint)*(byte *)((int)param_1 + 0x39) << 0x19)) &&
         (*(int *)(piVar6[199] + 4) == 0)) {
        FUN_0004bb9c(param_1);
      }
      FUN_00047c58(param_1);
      if ((*(byte *)((int)param_1 + 0x39) & 0x40) == 0) {
        FUN_0004a220(param_1);
      }
      iVar2 = *(int *)(piVar6[199] + 4);
      if (iVar2 == 0) {
        FUN_000337a0(2,"nl80211: No second BSS to reassign context to");
      }
      else {
        piVar6[199] = iVar2;
        piVar6[0x10] = *(int *)(iVar2 + 0x50);
LAB_0004efb8:
        free(param_1);
      }
    }
    else {
      FUN_000337a0(2,"nl80211: Not the first BSS - remove it");
      puVar5 = (undefined4 *)piVar6[199];
      while (puVar5 != (undefined4 *)0x0) {
        puVar7 = (undefined4 *)puVar5[1];
        if (param_1 == puVar7) {
          puVar5[1] = puVar7[1];
          FUN_0004a5d8(puVar7);
          FUN_00047c58(puVar7);
          if ((*(byte *)((int)puVar7 + 0x39) & 0x40) == 0) {
            FUN_0004a220(puVar7);
          }
          param_1 = puVar7;
          goto LAB_0004efb8;
        }
        puVar5 = puVar7;
      }
      FUN_000337a0(3,"nl80211: %s - could not find BSS %p in the list",
                   "wpa_driver_nl80211_if_remove",param_1,param_3);
    }
  }
  return 0;
}
