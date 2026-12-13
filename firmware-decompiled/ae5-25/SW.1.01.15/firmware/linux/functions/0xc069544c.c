// 功能：将调用转交给 skb_splice_bits。
// 名称：unix_stream_splice_actor
// 地址：0xc069544c
// 组件：Linux
// 反编译器：Ghidra 12.2

void unix_stream_splice_actor(int param_1,int param_2,undefined4 param_3,int param_4)

{
  skb_splice_bits(param_1,*(undefined4 *)(*(int *)(param_4 + 4) + 0x14),
                  param_2 + *(int *)(param_1 + 0x28),*(undefined4 *)(param_4 + 0xc),param_3,
                  *(undefined4 *)(param_4 + 0x18));
  return;
}
