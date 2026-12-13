// 功能：将调用转交给 xfrm_policy_walk。
// 名称：pfkey_dump_sp
// 地址：0xc06c4e20
// 组件：Linux
// 反编译器：Ghidra 12.2

void pfkey_dump_sp(int param_1)

{
  xfrm_policy_walk(&DAT_c082e2c8,param_1 + 0x1e0,0xc06c7029,param_1);
  return;
}
