// 功能：将调用转交给 complete。
// 名称：wakeme_after_rcu
// 地址：0xc0442978
// 组件：Linux
// 反编译器：Ghidra 12.2

void wakeme_after_rcu(int param_1)

{
  complete(param_1 + 8);
  return;
}
