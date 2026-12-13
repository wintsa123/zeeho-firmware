// 功能：功能未能确认；可见对 __memzero、netlink_broadcast 的调用。
// 名称：__cfg80211_send_event_skb
// 地址：0x189d8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cfg80211_send_event_skb(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;

  psVar3 = *(short **)(param_1 + 0x20);
  iVar4 = *(int *)(param_1 + 0x1c);
  __memzero(param_1 + 0x18,0x30);
  *psVar3 = (short)*(undefined4 *)(param_1 + 0x9c) - (short)psVar3;
  *(int *)(iVar4 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar4 + -0x14);
  uVar1 = ___netdev_alloc_skb;
  if (psVar3[1] == 0xc5) {
    uVar2 = 4;
  }
  else {
    uVar2 = 6;
  }
  if (uVar2 < DAT_0003540c) {
    iVar4 = uVar2 + DAT_00035410;
    *(int *)(param_1 + 0x28) = iVar4;
    netlink_broadcast(uVar1,param_1,0,iVar4,param_2);
  }
  else if (_LANCHOR1 == '\0') {
    _LANCHOR1 = '\x01';
    warn_slowpath_null("include/net/genetlink.h",0x126);
  }
  return;
}
