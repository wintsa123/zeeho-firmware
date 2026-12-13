// 功能：功能未能确认；可见对 warn_slowpath_null、__alloc_skb 的调用。
// 名称：nl80211_notify_iface
// 地址：0x26048
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl80211_notify_iface(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (1 < param_3 - 7U) {
    warn_slowpath_null("net/wireless/nl80211.c",0x3261);
  }
  iVar3 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar3 != 0) {
    iVar4 = FUN_0001cfe4(iVar3,0,0,0,param_1,param_2,param_3 == 8);
    uVar2 = ___netdev_alloc_skb;
    uVar1 = DAT_00035410;
    if (iVar4 < 0) {
      kfree_skb(iVar3);
      return;
    }
    if (DAT_0003540c == 0) {
      if (_LANCHOR1 == '\0') {
        _LANCHOR1 = '\x01';
        warn_slowpath_null("include/net/genetlink.h",0x126);
      }
    }
    else {
      *(undefined4 *)(iVar3 + 0x28) = DAT_00035410;
      netlink_broadcast(uVar2,iVar3,0,uVar1,0x24000c0);
    }
  }
  return;
}
