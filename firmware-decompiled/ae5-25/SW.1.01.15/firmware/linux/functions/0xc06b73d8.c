// 功能：功能未能确认；可见对 unregister_pernet_subsys、inet6_unregister_protosw 的调用。
// 名称：tcpv6_exit
// 地址：0xc06b73d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcpv6_exit(void)

{
  unregister_pernet_subsys(&DAT_c0833168);
  inet6_unregister_protosw(&DAT_c0833150);
  inet6_del_protocol(&DAT_c06fc318,6);
  return;
}
