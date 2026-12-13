// 功能：功能未能确认；可见对 __alloc_skb、kfree_skb 的调用。
// 名称：nl80211_send_sched_scan
// 地址：0x269bc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl80211_send_sched_scan(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar2 != 0) {
    iVar3 = FUN_00023a74(iVar2,param_1,param_2,param_3);
    uVar1 = ___netdev_alloc_skb;
    if (iVar3 < 0) {
      kfree_skb(iVar2);
      return;
    }
    if (DAT_0003540c < 2) {
      if (_LANCHOR1 == '\0') {
        _LANCHOR1 = '\x01';
        warn_slowpath_null("include/net/genetlink.h",0x126);
      }
    }
    else {
      iVar3 = DAT_00035410 + 1;
      *(int *)(iVar2 + 0x28) = iVar3;
      netlink_broadcast(uVar1,iVar2,0,iVar3,0x24000c0);
    }
  }
  return;
}
