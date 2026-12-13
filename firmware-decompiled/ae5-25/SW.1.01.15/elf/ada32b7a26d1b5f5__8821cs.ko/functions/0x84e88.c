// 功能：功能未能确认；可见对 rtw_ch2freq、__ieee80211_get_channel 的调用。
// 名称：rtw_chset_hook_os_channels
// 地址：0x84e88
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_chset_hook_os_channels(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_1 + 0x644);
  if (*(byte *)(param_1 + 0x19) != 0) {
    iVar3 = param_1 + (uint)*(byte *)(param_1 + 0x19) * 0x10;
    do {
      uVar1 = rtw_ch2freq(*(undefined1 *)(param_1 + 0x1d));
      iVar2 = __ieee80211_get_channel(uVar4,uVar1);
      if (iVar2 == 0) {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/os_dep/linux/wifi_regd.c",0x27);
      }
      else {
        *(int *)(param_1 + 0x28) = iVar2;
      }
      param_1 = param_1 + 0x10;
    } while (param_1 != iVar3);
  }
  return;
}
