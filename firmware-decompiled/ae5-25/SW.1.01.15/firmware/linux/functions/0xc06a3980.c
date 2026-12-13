// 功能：将调用转交给 fib6_rule_lookup，不传入参数。
// 名称：ip6_route_lookup
// 地址：0xc06a3980
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_route_lookup(void)

{
  fib6_rule_lookup();
  return;
}
