// 功能：blackhole qdisc 入队：把 skb 挂到待释放链表（skb->next 指向 to_free），递增 qdisc 丢弃计数并返回 NET_XMIT_DROP，实现直接丢弃不入队。
// 名称：blackhole_enqueue
// 地址：0xc0640404
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blackhole_enqueue(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  *param_1 = *param_3;
  *param_3 = param_1;
  *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
  return 0x20000;
}
