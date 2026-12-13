// 功能：通过过程链接表转发对 rtnl_ematch_tree_free 的调用。
// 名称：rtnl_ematch_tree_free
// 地址：0x25eb8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_ematch_tree_free(void)

{
  rtnl_ematch_tree_free();
  return;
}
