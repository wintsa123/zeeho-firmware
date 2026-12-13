// 功能：功能未能确认；可见对 kfree_skb 的调用。
// 名称：dst_discard_out
// 地址：0xc062e3d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dst_discard_out(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  kfree_skb(param_3);
  return 0;
}
