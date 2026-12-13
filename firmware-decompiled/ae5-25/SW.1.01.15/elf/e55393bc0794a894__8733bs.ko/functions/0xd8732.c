// 功能：返回表达式 (byte)(*(char *)(param_1 + 0x168b) + 2U) < 0x27 的值。
// 名称：phydm_re_search_condition
// 地址：0xd8732
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool phydm_re_search_condition(int param_1)

{
  return (byte)(*(char *)(param_1 + 0x168b) + 2U) < 0x27;
}
