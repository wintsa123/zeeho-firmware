// 功能：功能未能确认；可见对 tcp_init_sock 的调用。
// 名称：tcp_v4_init_sock
// 地址：0xc066c428
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_v4_init_sock(int param_1)

{
  tcp_init_sock();
  *(undefined ***)(param_1 + 0x2cc) = &PTR_ip_queue_xmit_1_c06f9904;
  return 0;
}
