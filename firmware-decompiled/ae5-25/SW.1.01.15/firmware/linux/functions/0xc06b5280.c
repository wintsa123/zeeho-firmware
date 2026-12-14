// 功能：释放TCPv6请求套接字的IPv6附加资源：kfree清除请求选项并用kfree_skb释放请求保存的skb。
// 名称：tcp_v6_reqsk_destructor
// 地址：0xc06b5280
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_v6_reqsk_destructor(int param_1)

{
  kfree(*(undefined4 *)(param_1 + 0xb0));
  kfree_skb(*(undefined4 *)(param_1 + 0xb4));
  return;
}
