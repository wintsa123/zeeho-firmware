// 功能：将调用转交给 __free_fdtable。
// 名称：free_fdtable_rcu
// 地址：0xc04a4060
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_fdtable_rcu(int param_1)

{
  __free_fdtable(param_1 + -0x14);
  return;
}
