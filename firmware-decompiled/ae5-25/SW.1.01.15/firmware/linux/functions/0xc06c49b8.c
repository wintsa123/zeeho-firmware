// 功能：将调用转交给 seq_hlist_next_rcu。
// 名称：pfkey_seq_next
// 地址：0xc06c49b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void pfkey_seq_next(undefined4 param_1,undefined4 param_2)

{
  seq_hlist_next_rcu(param_2,*(undefined4 *)(DAT_c082e988 + 8));
  return;
}
