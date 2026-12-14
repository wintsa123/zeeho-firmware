// 功能：发送 connector netlink 消息：可指定单播端口或广播组，按 msg->id 查回调组并封装 skb。
// 名称：cn_netlink_send_mult
// 地址：0xc058213c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cn_netlink_send_mult(void *param_1,int param_2,int param_3,int param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  size_t sStack_28;
  int iStack_24;

  if (param_3 != 0 || param_4 != 0) {
    if (param_3 == 0) {
LAB_c05821b4:
      iVar1 = netlink_has_listeners(DAT_c0821494,param_4);
      if (iVar1 == 0) {
        return 0xfffffffd;
      }
    }
    uVar5 = param_2 + 0x27U & 0xfffffffc;
    iVar1 = __alloc_skb(uVar5,param_5,0,0xffffffff);
    if (iVar1 == 0) {
      uVar3 = 0xfffffff4;
    }
    else {
      if (((*(int *)(iVar1 + 0x58) == 0) &&
          ((int)uVar5 <= *(int *)(iVar1 + 0xa0) - *(int *)(iVar1 + 0x9c))) &&
         (sStack_28 = param_2 + 0x14U, iStack_24 = *(int *)(iVar1 + 0x58),
         iVar2 = __nlmsg_put(iVar1,0,*(undefined4 *)((int)param_1 + 8),3), iVar2 != 0)) {
        mmiocpy((void *)(iVar2 + 0x10),param_1,param_2 + 0x14U);
        *(int *)(iVar1 + 0x28) = param_4;
        if (param_4 == 0) {
          uVar3 = netlink_unicast(DAT_c0821494,iVar1,param_3,
                                  ((param_5 ^ 0x400000) & 0x7fffff) >> 0x16);
          return uVar3;
        }
        uVar3 = netlink_broadcast(DAT_c0821494,iVar1,param_3,param_4);
        return uVar3;
      }
      kfree_skb(iVar1);
      uVar3 = 0xffffffa6;
    }
    return uVar3;
  }
  *(int *)(((uint)&sStack_28 & 0xffffe000) + 4) =
       *(int *)(((uint)&sStack_28 & 0xffffe000) + 4) + 0x200;
  piVar4 = *(int **)(DAT_c082149c + 0x24);
  if (piVar4 != (int *)(DAT_c082149c + 0x24)) {
    do {
      iVar1 = cn_cb_equal(piVar4 + 0xc,param_1);
      if (iVar1 != 0) {
        param_4 = piVar4[0x10];
        __local_bh_enable_ip(0xc058218c,0x200);
        goto LAB_c05821b4;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)(DAT_c082149c + 0x24));
  }
  __local_bh_enable_ip(0xc058218c,0x200);
  return 0xffffffed;
}
