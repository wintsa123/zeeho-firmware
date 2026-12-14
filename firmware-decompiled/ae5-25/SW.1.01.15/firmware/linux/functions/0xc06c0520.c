// 功能：传统SOCK_PACKET接收处理：克隆skb、构造sockaddr_pkt头，过滤与时间戳后sock_queue_rcv_skb入队。
// 名称：packet_rcv_spkt
// 地址：0xc06c0520
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 packet_rcv_spkt(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if ((*(byte *)(param_1 + 100) & 7) != 5) {
    uVar4 = *(undefined4 *)(param_3 + 0x10);
    if (*(int *)(param_1 + 0xb0) == 1) {
      iVar3 = param_1;
      if (param_1 == 0) {
        return 0;
      }
    }
    else {
      iVar3 = skb_clone(param_1,0x2080020);
      if (iVar3 == 0) goto LAB_c06c0580;
      consume_skb(param_1);
    }
    uVar1 = *(uint *)(iVar3 + 0x48);
    if (uVar1 != 0) {
      if (-1 < (int)(uVar1 << 0x1f)) {
        dst_release(uVar1 & 0xfffffffe);
      }
      *(undefined4 *)(iVar3 + 0x48) = 0;
    }
    skb_push(iVar3,*(int *)(iVar3 + 0xa8) -
                   (*(int *)(iVar3 + 0xa4) + (uint)*(ushort *)(iVar3 + 0x9a)));
    *(undefined2 *)(iVar3 + 0x18) = *(undefined2 *)(param_2 + 0x154);
    strlcpy(iVar3 + 0x1a,param_2,0xe);
    *(undefined2 *)(iVar3 + 0x28) = *(undefined2 *)(iVar3 + 0x94);
    iVar2 = sock_queue_rcv_skb(uVar4,iVar3);
    param_1 = iVar3;
    if (iVar2 == 0) {
      return 0;
    }
  }
LAB_c06c0580:
  kfree_skb(param_1);
  return 0;
}
