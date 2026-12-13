// 功能：将调用转交给 kfree。
// 名称：xfrm_policy_destroy_rcu
// 地址：0xc068a0c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_policy_destroy_rcu(int param_1)

{
  kfree(param_1 + -0x2a0);
  return;
}
