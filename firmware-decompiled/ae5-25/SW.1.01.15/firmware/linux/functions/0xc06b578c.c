// 功能：功能未能确认；可见对 tcp_v4_destroy_sock、inet6_destroy_sock 的调用。
// 名称：tcp_v6_destroy_sock
// 地址：0xc06b578c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v6_destroy_sock(undefined4 param_1)

{
  tcp_v4_destroy_sock();
  inet6_destroy_sock(param_1);
  return;
}
