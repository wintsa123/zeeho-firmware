// 功能：实现 nl80211_notify_wiphy：处理相关业务逻辑；调用 memset、warn_slowpath_null、__alloc_skb、FUN_0001a2bc、kfree_skb，使用字符串 "net/wireless/nl80211.c"，并访问全局量 DAT_00035410，根据条件分支处理。
// 名称：nl80211_notify_wiphy
// 地址：0x25f88
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nl80211_notify_wiphy(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_38 [32];

  memset(auStack_38,0,0x20);
  if (1 < param_2 - 3U) {
    warn_slowpath_null("net/wireless/nl80211.c",0x324b);
  }
  iVar3 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar3 != 0) {
    iVar4 = FUN_0001a2bc(param_1,param_2,iVar3,0,0,0,auStack_38);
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
