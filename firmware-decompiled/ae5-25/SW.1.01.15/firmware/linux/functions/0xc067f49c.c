// 功能：将调用转交给 seq_open_net。
// 名称：fib_trie_seq_open
// 地址：0xc067f49c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib_trie_seq_open(undefined4 param_1,undefined4 param_2)

{
  seq_open_net(param_1,param_2,&PTR_fib_trie_seq_start_1_c06fa1a8,0x10);
  return;
}
