// 功能：实现 rtw_chset_hook_os_channels：处理相关业务逻辑；调用 rtw_ch2freq、__ieee80211_get_channel、warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os_dep/linux/wi…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_chset_hook_os_channels
// 地址：0x82b78
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_chset_hook_os_channels(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = *(undefined4 *)(param_1 + 0x6ac);
  if (*(byte *)(param_1 + 0x18) != 0) {
    iVar3 = param_1 + (uint)*(byte *)(param_1 + 0x18) * 0x10;
    do {
      uVar1 = rtw_ch2freq(*(undefined1 *)(param_1 + 0x1d));
      iVar2 = __ieee80211_get_channel(uVar4,uVar1);
      if (iVar2 == 0) {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/wifi_regd.c",0x27);
      }
      else {
        *(int *)(param_1 + 0x28) = iVar2;
      }
      param_1 = param_1 + 0x10;
    } while (param_1 != iVar3);
  }
  return;
}
