// 功能：功能未能确认；可见对 __icmp_send、kfree_skb 的调用。
// 名称：xfrm4_ipcomp_rcv.part.0
// 地址：0xc06898a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm4_ipcomp_rcv_part_0(int param_1)

{
  __icmp_send(param_1,3,3,0,param_1 + 0x1c);
  kfree_skb(param_1);
  return 0;
}
