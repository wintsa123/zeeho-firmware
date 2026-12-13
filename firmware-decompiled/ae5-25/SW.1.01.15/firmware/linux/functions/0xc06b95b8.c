// 功能：功能未能确认；可见对 ip6_datagram_recv_common_ctl、ip6_datagram_recv_specific_ctl 的调用。
// 名称：ip6_datagram_recv_ctl
// 地址：0xc06b95b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_datagram_recv_ctl(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ip6_datagram_recv_common_ctl();
  ip6_datagram_recv_specific_ctl(param_1,param_2,param_3);
  return;
}
