// 功能：功能未能确认。
// 名称：xfrm_policy_flo_check
// 地址：0xc0689a78
// 组件：Linux
// 反编译器：Ghidra 12.2

bool xfrm_policy_flo_check(int param_1)

{
  return *(char *)(param_1 + 0xbc) == '\0';
}
