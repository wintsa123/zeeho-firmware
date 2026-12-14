// 功能：向指定 pid 的 netlink socket 单播 skb：netlink_trim 裁剪，循环 netlink_lookup 查找目标；内核目标直接调用其 input 回调，用户目标做 sk_filter 过滤并 netlink_attachskb/netlink_sendskb 入队，未找到返回 -ECONNREFUSED。
// 名称：netlink_unicast
// 地址：0xc0648018
// 组件：Linux
// 反编译器：Ghidra 12.2

_STACK * netlink_unicast(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  _STACK *p_Var3;
  _STACK *p_Var4;
  undefined4 uVar5;
  int iVar6;
  _STACK *p_Var7;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;

  if ((*(uint *)(((uint)auStack_20 & 0xffffe000) + 4) & 0xff00) == 0) {
    uVar5 = 0x24000c0;
  }
  else {
    uVar5 = 0x2080020;
  }
  iVar2 = netlink_trim(param_2,uVar5);
  uStack_1c = 0;
  if (param_4 == 0) {
    uStack_1c = *(undefined4 *)(param_1 + 0x150);
  }
  while( true ) {
    p_Var4 = (_STACK *)netlink_lookup_constprop_0(*(undefined1 *)(param_1 + 0xe1),param_3);
    if (p_Var4 == (_STACK *)0x0) goto LAB_c06480c8;
    if ((*(char *)((int)&p_Var4->comp + 2) == '\x01') &&
       (p_Var4[0x17].num != *(int *)(param_1 + 0x1c8))) break;
    if ((_STACK *)0xfffff000 < p_Var4) goto LAB_c06480cc;
    if (p_Var4[0x17].sorted << 0x1f < 0) {
      if (p_Var4[0x1d].sorted == 0) {
        p_Var3 = (_STACK *)0xffffff91;
        kfree_skb(iVar2,iVar2,1);
      }
      else {
        p_Var3 = *(_STACK **)(iVar2 + 0x54);
        netlink_skb_set_owner_r(iVar2,p_Var4);
        *(int *)(iVar2 + 0x30) = param_1;
        if (((-1 < p_Var4[0x17].sorted << 0x1f) || (-1 < *(int *)(param_1 + 0x1d4) << 0x1f)) &&
           ((undefined4 **)DAT_c0801964 != &DAT_c0801964)) {
          __netlink_deliver_tap(iVar2);
        }
        (*(code *)p_Var4[0x1d].sorted)(iVar2);
        consume_skb(iVar2);
      }
LAB_c0648112:
      p_Var7 = p_Var4 + 5;
      HintPreloadData(p_Var7);
      do {
        ExclusiveAccess(p_Var7);
        iVar2 = p_Var7->num + -1;
        bVar1 = (bool)hasExclusiveAccess(p_Var7);
      } while (!bVar1);
      p_Var7->num = iVar2;
      if (iVar2 == 0) {
        sk_free(p_Var4);
        return p_Var3;
      }
      return p_Var3;
    }
    iVar6 = sk_filter_trim_cap(p_Var4);
    if (iVar6 != 0) {
      p_Var3 = *(_STACK **)(iVar2 + 0x54);
      kfree_skb(iVar2,iVar2,&uStack_1c,param_1);
      goto LAB_c0648112;
    }
    p_Var3 = (_STACK *)netlink_attachskb(p_Var4);
    if (p_Var3 != (_STACK *)0x1) {
      if (p_Var3 == (_STACK *)0x0) {
        p_Var3 = (_STACK *)netlink_sendskb(p_Var4,iVar2);
      }
      return p_Var3;
    }
  }
  p_Var3 = p_Var4 + 5;
  HintPreloadData(p_Var3);
  do {
    ExclusiveAccess(p_Var3);
    iVar6 = p_Var3->num + -1;
    bVar1 = (bool)hasExclusiveAccess(p_Var3);
  } while (!bVar1);
  p_Var3->num = iVar6;
  if (iVar6 == 0) {
    sk_free(p_Var4);
  }
LAB_c06480c8:
  p_Var4 = (_STACK *)0xffffff91;
LAB_c06480cc:
  kfree_skb(iVar2);
  return p_Var4;
}
