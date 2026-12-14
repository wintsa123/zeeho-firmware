// 功能：构造并发送 qdisc 变更通知：分配 skb，先填充新 qdisc 的 RTM_NEWQDISC 消息、再按条件填充旧 qdisc 的 RTM_DELQDISC 消息，最后通过 rtnetlink_send 广播；分配失败返回 -ENOBUFS。
// 名称：qdisc_notify.constprop.0
// 地址：0xc063f498
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
qdisc_notify_constprop_0(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  if (param_1 != 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x24);
  }
  iVar1 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
  if (iVar1 == 0) {
    return 0xffffff97;
  }
  if (((param_4 == 0) || ((*(uint *)(param_4 + 8) & 1) != 0)) ||
     (iVar3 = tc_fill_qdisc(iVar1,param_4,param_3,uVar4,*(undefined4 *)(param_2 + 8),0,0x25),
     -1 < iVar3)) {
    if ((param_5 != 0) && (-1 < *(int *)(param_5 + 8) << 0x1f)) {
      if (param_4 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0x100;
      }
      iVar3 = tc_fill_qdisc(iVar1,param_5,param_3,uVar4,*(undefined4 *)(param_2 + 8),uVar2,0x24);
      if (iVar3 < 0) goto LAB_c063f528;
    }
    if (*(int *)(iVar1 + 0x54) != 0) {
      uVar4 = rtnetlink_send(iVar1,&DAT_c082e2c8,uVar4,4);
      return uVar4;
    }
  }
LAB_c063f528:
  kfree_skb(iVar1);
  return 0xffffffea;
}
