// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、s、FUN_000e22cc、FUN_000da7ac、FUN_000eb314，使用字符串 "nl80211: %s(type=%d ifname=%s) ifindex=%d add…"，并访问全局量 LAB_000e2470，根据条件分支处理。
// 名称：FUN_000e2340
// 地址：0xe2340
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000e2340(undefined4 *param_1,int param_2,char *param_3,undefined4 param_4)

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
  FUN_000204c8(2,"nl80211: %s(type=%d ifname=%s) ifindex=%d added_if=%d",
               "wpa_driver_nl80211_if_remove",param_2,param_3,uVar1,
               (*(byte *)((int)param_1 + 0x39) & 0x7f) >> 6,param_4);
  if (0 < (int)uVar1) {
    if (((int)((uint)*(byte *)((int)param_1 + 0x39) << 0x19) < 0) || (uVar1 != param_1[2])) {
      FUN_000e22cc(piVar6,uVar1);
    }
    else {
      piVar3 = *(int **)(*piVar6 + 4);
      while( true ) {
        iVar2 = (int)(piVar3 + -1);
        if (iVar2 == *piVar6) break;
        FUN_000da7ac(iVar2,uVar1,0xffffffff);
        FUN_000da7ac(iVar2,0xffffffff,uVar1);
        piVar3 = (int *)*piVar3;
      }
    }
  }
  if (param_2 == 2) {
    if ((int)((uint)*(byte *)((int)param_1 + 0x39) << 0x1e) < 0) {
      iVar2 = FUN_000eb314(*(undefined4 *)(*piVar6 + 0x30),(int)param_1 + 0x29,param_1 + 6);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        param_3 = strerror(*piVar3);
        FUN_000204c8(3,"nl80211: Failed to remove interface %s from bridge %s: %s",param_1 + 6,
                     (int)param_1 + 0x29,param_3);
      }
    }
    if ((int)((uint)*(byte *)((int)param_1 + 0x39) << 0x1c) < 0) {
      iVar2 = FUN_000eb26c(*(undefined4 *)(*piVar6 + 0x30),(int)param_1 + 0x29);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        FUN_000204c8(3,"nl80211: Failed to remove bridge %s: %s",(int)param_1 + 0x29,pcVar4);
      }
    }
    if (param_1 == (undefined4 *)piVar6[199]) {
      FUN_000204c8(2,"nl80211: First BSS - reassign context");
      FUN_000dd74c(param_1);
      if ((-1 < (int)((uint)*(byte *)((int)param_1 + 0x39) << 0x19)) &&
         (*(int *)(piVar6[199] + 4) == 0)) {
        FUN_000dee10(param_1);
      }
      FUN_000dac2c(param_1);
      if ((*(byte *)((int)param_1 + 0x39) & 0x40) == 0) {
        FUN_000dd394(param_1);
      }
      iVar2 = *(int *)(piVar6[199] + 4);
      if (iVar2 == 0) {
        FUN_000204c8(2,"nl80211: No second BSS to reassign context to");
      }
      else {
        piVar6[199] = iVar2;
        piVar6[0x10] = *(int *)(iVar2 + 0x50);
LAB_000e2470:
        free(param_1);
      }
    }
    else {
      FUN_000204c8(2,"nl80211: Not the first BSS - remove it");
      puVar5 = (undefined4 *)piVar6[199];
      while (puVar5 != (undefined4 *)0x0) {
        puVar7 = (undefined4 *)puVar5[1];
        if (param_1 == puVar7) {
          puVar5[1] = puVar7[1];
          FUN_000dd74c(puVar7);
          FUN_000dac2c(puVar7);
          if ((*(byte *)((int)puVar7 + 0x39) & 0x40) == 0) {
            FUN_000dd394(puVar7);
          }
          param_1 = puVar7;
          goto LAB_000e2470;
        }
        puVar5 = puVar7;
      }
      FUN_000204c8(3,"nl80211: %s - could not find BSS %p in the list",
                   "wpa_driver_nl80211_if_remove",param_1,param_3);
    }
  }
  return 0;
}
