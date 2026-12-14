// 功能：从 qdisc 的 skb 队列头部取出一个报文：更新队头指针与 qlen，队列空时清空队尾，清空 skb->next，按 skb 长度扣减 back log，并按 skb 长度与 GSO 段数累加 bytes/packets 统计。
// 名称：qdisc_dequeue_head
// 地址：0xc06420fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_dequeue_head(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  piVar1 = *(int **)(param_1 + 0x4c);
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = *piVar1;
  *(int *)(param_1 + 0x4c) = iVar2;
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  *piVar1 = 0;
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) - piVar1[6];
  uVar3 = piVar1[6];
  if (*(short *)(piVar1[0x28] + 2) == 0) {
    uVar5 = 1;
  }
  else {
    uVar5 = (uint)*(ushort *)(piVar1[0x28] + 4);
  }
  uVar4 = *(uint *)(param_1 + 0x58);
  *(uint *)(param_1 + 0x58) = uVar4 + uVar3;
  *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + (uint)CARRY4(uVar4,uVar3);
  *(uint *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + uVar5;
  return;
}
