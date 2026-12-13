// 功能：功能未能确认；可见对 warn_slowpath_null、netlink_broadcast 的调用。
// 名称：nl80211_send_scan_result
// 地址：0x268d0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl80211_send_scan_result(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = ___netdev_alloc_skb;
  if (param_2 == 0) {
    return;
  }
  if (DAT_0003540c < 2) {
    if (_LANCHOR1 == '\0') {
      _LANCHOR1 = '\x01';
      warn_slowpath_null("include/net/genetlink.h",0x126);
    }
  }
  else {
    iVar2 = DAT_00035410 + 1;
    *(int *)(param_2 + 0x28) = iVar2;
    netlink_broadcast(uVar1,param_2,0,iVar2,0x24000c0);
  }
  return;
}
