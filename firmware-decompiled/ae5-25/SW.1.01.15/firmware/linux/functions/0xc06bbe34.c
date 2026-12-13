// 功能：功能未能确认；可见对 icmpv6_send、kfree_skb 的调用。
// 名称：xfrm6_ipcomp_rcv.part.0
// 地址：0xc06bbe34
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm6_ipcomp_rcv_part_0(undefined4 param_1)

{
  icmpv6_send(param_1,1,4,0);
  kfree_skb(param_1);
  return 0;
}
