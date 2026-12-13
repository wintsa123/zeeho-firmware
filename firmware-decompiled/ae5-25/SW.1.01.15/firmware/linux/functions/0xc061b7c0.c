// 功能：功能未能确认；可见对 skb_dequeue、kfree_skb 的调用。
// 名称：skb_queue_purge
// 地址：0xc061b7c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_queue_purge(undefined4 param_1)

{
  int iVar1;

  while (iVar1 = skb_dequeue(param_1), iVar1 != 0) {
    kfree_skb();
  }
  return;
}
