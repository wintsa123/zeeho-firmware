// 功能：将调用转交给 register_pernet_subsys。
// 名称：ip6_flowlabel_init
// 地址：0xc06ba594
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_flowlabel_init(void)

{
  register_pernet_subsys(&DAT_c0833390);
  return;
}
