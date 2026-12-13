// 功能：将调用转交给 __skb_to_sgvec，不传入参数。
// 名称：skb_to_sgvec_nomark
// 地址：0xc061c498
// 组件：Linux
// 反编译器：Ghidra 12.2

void skb_to_sgvec_nomark(void)

{
  __skb_to_sgvec();
  return;
}
