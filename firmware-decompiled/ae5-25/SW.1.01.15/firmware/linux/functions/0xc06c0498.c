// 功能：将调用转交给 seq_hlist_next_rcu。
// 名称：packet_seq_next
// 地址：0xc06c0498
// 组件：Linux
// 反编译器：Ghidra 12.2

void packet_seq_next(undefined4 param_1,undefined4 param_2)

{
  seq_hlist_next_rcu(param_2,&DAT_c082e3dc);
  return;
}
