// 功能：注销IPv6 netfilter钩子：nf_unregister_afinfo卸载nf_ip6_ops。
// 名称：ipv6_netfilter_fini
// 地址：0xc06bc3ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv6_netfilter_fini(void)

{
  DAT_c08019a4 = 0;
  nf_unregister_afinfo(&DAT_c06fc764);
  return;
}
