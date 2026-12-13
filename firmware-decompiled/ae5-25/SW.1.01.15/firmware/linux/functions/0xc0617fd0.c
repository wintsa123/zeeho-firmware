// 功能：将调用转交给 sk_ns_capable。
// 名称：sk_net_capable
// 地址：0xc0617fd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sk_net_capable(undefined4 param_1,undefined4 param_2)

{
  sk_ns_capable(param_1,DAT_c082e2f8,param_2);
  return;
}
