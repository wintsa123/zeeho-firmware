// 功能：注销IPv6扩展头模块：调用inet6_del_protocol注销逐跳选项协议处理器。
// 名称：ipv6_exthdrs_exit
// 地址：0xc06b8190
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_exthdrs_exit(void)

{
  inet6_del_protocol(&DAT_c06fc3c8,0x3b);
  inet6_del_protocol(&DAT_c06fc3b8,0x3c);
  inet6_del_protocol(&DAT_c06fc3a8,0x2b);
  return;
}
