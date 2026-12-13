// 功能：功能未能确认；可见对 kfree_skb 的调用。
// 名称：neigh_blackhole
// 地址：0xc062ee24
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 neigh_blackhole(undefined4 param_1,undefined4 param_2)

{
  kfree_skb(param_2);
  return 0xffffff9c;
}
