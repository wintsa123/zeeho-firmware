// 功能：功能未能确认；可见对 ipv4_pktinfo_prepare、sock_queue_rcv_skb 的调用。
// 名称：raw_rcv_skb
// 地址：0xc0671240
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 raw_rcv_skb(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  ipv4_pktinfo_prepare();
  iVar1 = sock_queue_rcv_skb(param_1,param_2);
  if (iVar1 < 0) {
    kfree_skb(param_2);
    return 1;
  }
  return 0;
}
