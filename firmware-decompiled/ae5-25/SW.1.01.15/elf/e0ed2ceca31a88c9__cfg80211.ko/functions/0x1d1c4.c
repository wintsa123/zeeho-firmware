// 功能：功能未能确认；可见对 __alloc_skb、kfree_skb 的调用。
// 名称：nl80211_get_interface
// 地址：0x1d1c4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_interface(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar4 = param_2[6];
  uVar5 = param_2[7];
  iVar1 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar1 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    iVar2 = FUN_0001cfe4(iVar1,param_2[1],*param_2,0,uVar4,uVar5,0);
    if (iVar2 < 0) {
      kfree_skb(iVar1);
      uVar3 = 0xffffff97;
    }
    else {
      uVar3 = netlink_unicast(___netdev_alloc_skb,iVar1,param_2[1],0x40);
      uVar3 = uVar3 & (int)uVar3 >> 0x1f;
    }
  }
  return uVar3;
}
