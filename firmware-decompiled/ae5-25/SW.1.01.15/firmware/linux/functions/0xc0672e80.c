// 功能：UDP 接收 skb 入队：调用 __sock_queue_rcv_skb 把 skb 放入接收队列，记录 socket 丢弃计数；返回 -ENOBUFS 时也计入丢弃并 kfree_skb，其余成功情况返回 0。
// 名称：__udp_queue_rcv_skb
// 地址：0xc0672e80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __udp_queue_rcv_skb(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  byte in_Q;
  uint in_cpsr;

  iVar2 = 0;
  if (*param_1 != 0) {
    iVar2 = *(int *)(param_2 + 0x80);
    param_3 = 0;
    param_1[0x18] = 0;
    param_1[0x28] = iVar2;
  }
  uVar1 = __sock_queue_rcv_skb(param_1,param_2,param_3,iVar2,param_4);
  if (-1 < (int)uVar1) {
    return 0;
  }
  bVar5 = 0xfffffff3 < uVar1;
  bVar6 = SCARRY4(uVar1,0xc);
  bVar4 = (int)(uVar1 + 0xc) < 0;
  if (uVar1 == 0xfffffff4) {
    if ((char)param_1[0x9c] != '\0') {
      disableIRQinterrupts();
      iRam00000014 = iRam00000014 + 1;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      bVar6 = (in_cpsr >> 0x1c & 1) != 0;
      bVar5 = (in_cpsr >> 0x1d & 1) != 0;
      bVar3 = (in_cpsr >> 0x1e & 1) != 0;
      bVar4 = (int)in_cpsr < 0;
      goto LAB_c0672ef8;
    }
    disableIRQinterrupts();
    iRam00000014 = iRam00000014 + 1;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    bVar6 = (in_cpsr >> 0x1c & 1) != 0;
    bVar5 = (in_cpsr >> 0x1d & 1) != 0;
    bVar3 = (in_cpsr >> 0x1e & 1) != 0;
    bVar4 = (int)in_cpsr < 0;
  }
  else {
    if ((char)param_1[0x9c] != '\0') {
      bVar3 = false;
LAB_c0672ef8:
      in_Q = bVar4 << 4 | bVar3 << 3 | bVar5 << 2 | bVar6 << 1 | in_Q;
      disableIRQinterrupts();
      goto LAB_c0672ece;
    }
    bVar3 = false;
  }
  in_Q = bVar4 << 4 | bVar3 << 3 | bVar5 << 2 | bVar6 << 1 | in_Q;
  disableIRQinterrupts();
LAB_c0672ece:
  _DAT_0000000c = _DAT_0000000c + 1;
  kfree_skb(param_2,(uint)in_Q << 0x1b);
  return 0xffffffff;
}
