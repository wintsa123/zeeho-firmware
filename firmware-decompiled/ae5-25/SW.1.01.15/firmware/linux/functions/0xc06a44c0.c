// 功能：功能未能确认；可见对 ip6_pkt_drop 的调用。
// 名称：ip6_pkt_prohibit_out
// 地址：0xc06a44c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_pkt_prohibit_out(undefined4 param_1,undefined4 param_2,int param_3)

{
  *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)((*(uint *)(param_3 + 0x48) & 0xfffffffe) + 0xc);
  ip6_pkt_drop(param_3,1,0xf);
  return;
}
