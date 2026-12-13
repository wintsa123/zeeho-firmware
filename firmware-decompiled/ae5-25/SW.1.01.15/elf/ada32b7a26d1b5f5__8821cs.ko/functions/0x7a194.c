// 功能：功能未能确认；可见对 rtw_cfg80211_indicate_connect、rtw_cfg80211_ibss_indicate_connect 的调用。
// 名称：rtw_os_indicate_connect
// 地址：0x7a194
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_os_indicate_connect(int param_1)

{
  undefined4 uVar1;

  if ((*(uint *)(param_1 + 0x18) & 0x60) == 0) {
    rtw_cfg80211_indicate_connect();
  }
  else {
    rtw_cfg80211_ibss_indicate_connect();
  }
  rtw_indicate_wx_assoc_event(param_1);
  netif_carrier_on(*(undefined4 *)(param_1 + 0x46a4));
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar1 = find_vpid();
    kill_pid(uVar1,0xe,1);
  }
  return;
}
