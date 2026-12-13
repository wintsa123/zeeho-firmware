// 功能：功能未能确认；可见对 rtw_ch2freq、__ieee80211_get_channel 的调用。
// 名称：rtw_cfg80211_check_bss
// 地址：0x816f0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_cfg80211_check_bss(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 == -0xb86) {
    return 0;
  }
  uVar1 = 0;
  if (*(int *)(param_1 + 0x4744) != 0) {
    uVar1 = rtw_ch2freq(*(undefined4 *)(param_1 + 0xbee));
    uVar1 = __ieee80211_get_channel(**(undefined4 **)(param_1 + 0x4744),uVar1);
    if (*(int *)(param_1 + 0xbf2) == 1) {
      uVar3 = 0;
    }
    else {
      uVar3 = 2;
    }
    iVar2 = cfg80211_get_bss(**(undefined4 **)(param_1 + 0x4744),uVar1,param_1 + 0xb8a,
                             param_1 + 0xb96,*(undefined4 *)(param_1 + 0xb92),uVar3,
                             *(int *)(param_1 + 0xbda) == 0);
    cfg80211_put_bss(**(undefined4 **)(param_1 + 0x4744),iVar2);
    uVar1 = 0;
    if (iVar2 != 0) {
      uVar1 = 1;
    }
  }
  return uVar1;
}
