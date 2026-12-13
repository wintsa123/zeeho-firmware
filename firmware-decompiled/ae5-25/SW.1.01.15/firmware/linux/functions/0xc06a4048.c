// 功能：功能未能确认；可见对 __ipv6_addr_type、fib6_rule_lookup 的调用。
// 名称：ip6_route_input_lookup
// 地址：0xc06a4048
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_route_input_lookup(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;

  uVar1 = __ipv6_addr_type(param_3 + 0x20);
  if (((uVar1 & 0x32) != 0) && (*(short *)(param_2 + 0x154) != 0x30b)) {
    param_4 = param_4 | 1;
  }
  fib6_rule_lookup(param_1,param_3,param_4,0xc06a56c5);
  return;
}
