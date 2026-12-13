// 功能：功能未能确认；可见对 strerror 的调用。
// 名称：FUN_0004d574
// 地址：0x4d574
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0004d574(undefined4 param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 *puVar6;

  puVar6 = (undefined1 *)*param_2;
  if (puVar6 == (undefined1 *)0x0) {
    puVar6 = (undefined1 *)param_2[3];
    if ((puVar6 != (undefined1 *)0x0) && (param_2[2] != 0)) {
      uVar1 = *puVar6;
      uVar2 = puVar6[1];
      uVar5 = FUN_00032f98(param_2[1]);
      FUN_000337a0(2,"nl80211: Delete PMKSA for cache id %02x%02x SSID %s",uVar1,uVar2,uVar5);
    }
  }
  else {
    FUN_000337a0(2,"nl80211: Delete PMKID for %02x:%02x:%02x:%02x:%02x:%02x",*puVar6,puVar6[1],
                 puVar6[2],puVar6[3],puVar6[4],puVar6[5]);
  }
  iVar3 = FUN_0004d4ac(param_1,0x35,param_2);
  if (iVar3 < 0) {
    pcVar4 = strerror(-iVar3);
    FUN_000337a0(2,"nl80211: NL80211_CMD_DEL_PMKSA failed: %d (%s)",iVar3,pcVar4);
  }
  return iVar3;
}
