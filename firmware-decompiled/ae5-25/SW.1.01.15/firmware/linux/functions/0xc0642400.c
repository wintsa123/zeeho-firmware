// 功能：窥视 qdisc 队首报文而不真正出队：若 qdisc->gso_skb（+0x48）已缓存则直接返回；否则调用 qdisc ops->dequeue 取出一个 skb 并存入该缓存，同时把其长度加回 backlog 字节并递增 qlen，以抵消出队时扣减的统计。
// 名称：qdisc_peek_dequeued
// 地址：0xc0642400
// 组件：Linux
// 反编译器：Ghidra 12.2

int qdisc_peek_dequeued(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x48) != 0) {
    return *(int *)(param_1 + 0x48);
  }
  iVar1 = (**(code **)(param_1 + 4))();
  *(int *)(param_1 + 0x48) = iVar1;
  if (iVar1 != 0) {
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + *(int *)(iVar1 + 0x18);
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
  }
  return iVar1;
}
