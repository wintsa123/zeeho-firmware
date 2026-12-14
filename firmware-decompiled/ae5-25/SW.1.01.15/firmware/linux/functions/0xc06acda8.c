// 功能：把已校验的 UDPv6 skb 排入 socket 接收队列，处理内存记账与队列满时的丢包统计。
// 名称：__udpv6_queue_rcv_skb
// 地址：0xc06acda8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __udpv6_queue_rcv_skb(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  byte in_Q;
  uint in_cpsr;

  iVar2 = *(int *)(param_1 + 0x30);
  uVar3 = 0;
  if (((*(int *)(param_1 + 0x24) != 0 || *(int *)(param_1 + 0x28) != 0) ||
      *(int *)(param_1 + 0x2c) != 0) || iVar2 != 0) {
    uVar3 = *(undefined4 *)(param_2 + 0x80);
    iVar2 = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0xa0) = uVar3;
  }
  uVar1 = __sock_queue_rcv_skb(param_1,param_2,iVar2,uVar3,param_4);
  if (-1 < (int)uVar1) {
    return 0;
  }
  bVar6 = 0xfffffff3 < uVar1;
  bVar7 = SCARRY4(uVar1,0xc);
  bVar5 = (int)(uVar1 + 0xc) < 0;
  if (uVar1 == 0xfffffff4) {
    if (*(char *)(param_1 + 0x270) != '\0') {
      disableIRQinterrupts();
      iRam00000014 = iRam00000014 + 1;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      bVar7 = (in_cpsr >> 0x1c & 1) != 0;
      bVar6 = (in_cpsr >> 0x1d & 1) != 0;
      bVar4 = (in_cpsr >> 0x1e & 1) != 0;
      bVar5 = (int)in_cpsr < 0;
      goto LAB_c06ace2a;
    }
    disableIRQinterrupts();
    iRam00000014 = iRam00000014 + 1;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    bVar7 = (in_cpsr >> 0x1c & 1) != 0;
    bVar6 = (in_cpsr >> 0x1d & 1) != 0;
    bVar4 = (in_cpsr >> 0x1e & 1) != 0;
    bVar5 = (int)in_cpsr < 0;
  }
  else {
    if (*(char *)(param_1 + 0x270) != '\0') {
      bVar4 = false;
LAB_c06ace2a:
      in_Q = bVar5 << 4 | bVar4 << 3 | bVar6 << 2 | bVar7 << 1 | in_Q;
      disableIRQinterrupts();
      goto LAB_c06ace00;
    }
    bVar4 = false;
  }
  in_Q = bVar5 << 4 | bVar4 << 3 | bVar6 << 2 | bVar7 << 1 | in_Q;
  disableIRQinterrupts();
LAB_c06ace00:
  _DAT_0000000c = _DAT_0000000c + 1;
  kfree_skb(param_2,(uint)in_Q << 0x1b);
  return 0xffffffff;
}
