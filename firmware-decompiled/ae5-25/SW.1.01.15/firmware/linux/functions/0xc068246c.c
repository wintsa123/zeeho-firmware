// 功能：功能未能确认；可见对 sock_queue_rcv_skb、kfree_skb 的调用。
// 名称：ping_queue_rcv_skb
// 地址：0xc068246c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ping_queue_rcv_skb(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = sock_queue_rcv_skb();
  if (iVar1 < 0) {
    kfree_skb(param_2);
    return 0xffffffff;
  }
  return 0;
}
