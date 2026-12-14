// 功能：实现 nl80211_send_sched_scan_results：设置、写入或发送数据；调用 __alloc_skb、FUN_00023a74、kfree_skb、warn_slowpath_null、netlink_broadcast，使用字符串 "include/net/genetlink.h"，并访问全局量 DAT_0003540c，根据条件分支处理。
// 名称：nl80211_send_sched_scan_results
// 地址：0x26930
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl80211_send_sched_scan_results(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar2 != 0) {
    iVar3 = FUN_00023a74(iVar2,param_1,param_2,0x4d);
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
