// 功能：初始化IPv6 TCP套接字：调用tcp_init_sock并设置IPv6私有默认参数。
// 名称：tcp_v6_init_sock
// 地址：0xc06b57a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_v6_init_sock(int param_1)

{
  tcp_init_sock();
  *(undefined ***)(param_1 + 0x2cc) = &PTR_inet6_csk_xmit_1_c06fc29c;
  return 0;
}
