// 功能：将调用转交给 skb_abort_seq_read。
// 名称：skb_ts_finish
// 地址：0xc061b5d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_ts_finish(undefined4 param_1,int param_2)

{
  skb_abort_seq_read(param_2 + 4);
  return;
}
