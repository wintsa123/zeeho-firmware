// 功能：将调用转交给 kfree。
// 名称：__trie_free_rcu
// 地址：0xc067fe68
// 组件：Linux
// 反编译器：Ghidra 12.2

void __trie_free_rcu(int param_1)

{
  kfree(param_1 + -0x10);
  return;
}
