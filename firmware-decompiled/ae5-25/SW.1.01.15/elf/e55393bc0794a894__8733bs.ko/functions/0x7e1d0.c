// 功能：功能未能确认；根据 param_1 分派处理分支。
// 名称：nl80211_iftype_to_rtw_mlme_state
// 地址：0x7e1d0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_iftype_to_rtw_mlme_state(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return 0x20;
  case 2:
  case 8:
    return 8;
  case 3:
  case 9:
    return 0x10;
  default:
    return 0;
  case 6:
    return 0x80000000;
  }
}
