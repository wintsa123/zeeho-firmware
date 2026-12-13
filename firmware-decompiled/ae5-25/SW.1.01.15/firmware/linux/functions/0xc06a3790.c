// 功能：将调用转交给 unregister_pernet_subsys。
// 名称：ipv6_addr_label_cleanup
// 地址：0xc06a3790
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_addr_label_cleanup(void)

{
  unregister_pernet_subsys(&DAT_c083281c);
  return;
}
