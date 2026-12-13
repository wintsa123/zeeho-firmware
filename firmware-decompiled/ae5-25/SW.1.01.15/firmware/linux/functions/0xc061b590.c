// 功能：将调用转交给 skb_seq_read。
// 名称：skb_ts_get_next_block
// 地址：0xc061b590
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_ts_get_next_block(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  skb_seq_read(param_1,param_2,param_4 + 4);
  return;
}
