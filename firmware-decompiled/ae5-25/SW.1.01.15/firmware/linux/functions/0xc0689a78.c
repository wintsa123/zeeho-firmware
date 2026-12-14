// 功能：检查xfrm策略的flow状态字段（偏移0xbc）是否为0，用于判断策略是否处于可用/未失效状态。
// 名称：xfrm_policy_flo_check
// 地址：0xc0689a78
// 组件：Linux
// 反编译器：Ghidra 12.2

bool xfrm_policy_flo_check(int param_1)

{
  return *(char *)(param_1 + 0xbc) == '\0';
}
