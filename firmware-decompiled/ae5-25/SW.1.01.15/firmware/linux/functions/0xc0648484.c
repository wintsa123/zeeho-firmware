// 功能：向请求方回送 netlink ACK/NLMSG_ERROR：按原消息与错误码分配 skb，构造 NLMSG_ERROR 头，拷贝原消息头/部分负载，通过 netlink_unicast 发给原发送者，并在发送失败时调用错误处理回调。
// 名称：netlink_ack
// 地址：0xc0648484
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_ack(int param_1,size_t *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  _STACK *p_Var5;
  size_t extraout_r2;
  size_t __n;
  code *pcVar6;
  _STACK *p_Var7;
  uint uVar8;

  if (((uint)(param_3 != 0) & (*(uint *)(*(int *)(param_1 + 0x30) + 0x1d4) ^ 0x20) >> 5) == 0) {
    uVar2 = 0x24;
    uVar8 = 0x14;
  }
  else {
    uVar8 = *param_2 + 4;
    uVar2 = *param_2 + 0x17 & 0xfffffffc;
  }
  iVar3 = __alloc_skb(uVar2,0x24000c0,0,0xffffffff);
  if (iVar3 != 0) {
    iVar4 = __nlmsg_put(iVar3,*(undefined4 *)(param_1 + 0x24),param_2[2],2,uVar8,0);
    __n = extraout_r2;
    if (uVar8 < 0x15) {
      __n = 0x10;
    }
    *(int *)(iVar4 + 0x10) = param_3;
    if (0x14 < uVar8) {
      __n = *param_2;
    }
    mmiocpy((void *)(iVar4 + 0x14),param_2,__n);
    netlink_unicast(*(undefined4 *)(param_1 + 0x10),iVar3,*(undefined4 *)(param_1 + 0x24),0x40);
    return;
  }
  p_Var5 = (_STACK *)
           netlink_lookup_constprop_0
                     (*(undefined1 *)(*(int *)(param_1 + 0x10) + 0xe1),
                      *(undefined4 *)(param_1 + 0x24));
  if (p_Var5 != (_STACK *)0x0) {
    pcVar6 = (code *)p_Var5[0x15].num_alloc;
    p_Var5[0xf].num = 0x69;
    (*pcVar6)();
    p_Var7 = p_Var5 + 5;
    HintPreloadData(p_Var7);
    do {
      ExclusiveAccess(p_Var7);
      iVar3 = p_Var7->num + -1;
      bVar1 = (bool)hasExclusiveAccess(p_Var7);
    } while (!bVar1);
    p_Var7->num = iVar3;
    if (iVar3 == 0) {
      sk_free(p_Var5);
      return;
    }
  }
  return;
}
