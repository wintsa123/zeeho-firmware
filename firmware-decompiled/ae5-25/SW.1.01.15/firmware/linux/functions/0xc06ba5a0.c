// 功能：注销flowlabel模块：删除GC定时器并注销pernet子系统。
// 名称：ip6_flowlabel_cleanup
// 地址：0xc06ba5a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_flowlabel_cleanup(void)

{
  del_timer(&DAT_c0833378);
  unregister_pernet_subsys(&DAT_c0833390);
  return;
}
