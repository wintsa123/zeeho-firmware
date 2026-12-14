// 功能：dst 的默认输入处理：直接 kfree_skb 丢弃收到或路由到的 skb，并返回 0。
// 名称：dst_discard
// 地址：0xc062e3cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dst_discard(void)

{
  kfree_skb();
  return 0;
}
