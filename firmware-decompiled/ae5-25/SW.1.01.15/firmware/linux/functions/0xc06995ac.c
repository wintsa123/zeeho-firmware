// 功能：IPv6 路由查找包装：调用 ip6_dst_lookup_tail 获取 dst。
// 名称：ip6_dst_lookup
// 地址：0xc06995ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_dst_lookup(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  ip6_dst_lookup_tail();
  return;
}
