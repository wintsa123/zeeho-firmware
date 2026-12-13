// 功能：将调用转交给 xfrm_policy_walk_done。
// 名称：pfkey_dump_sp_done
// 地址：0xc06c4e3c
// 组件：Linux
// 反编译器：Ghidra 12.2

void pfkey_dump_sp_done(int param_1)

{
  xfrm_policy_walk_done(param_1 + 0x1e0,&DAT_c082e2c8);
  return;
}
