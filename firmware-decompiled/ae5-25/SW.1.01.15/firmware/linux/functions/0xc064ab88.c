// 功能：将调用转交给 netlink_unicast。
// 名称：nfnetlink_unicast
// 地址：0xc064ab88
// 组件：Linux
// 反编译器：Ghidra 12.2

void nfnetlink_unicast(undefined4 param_1,int param_2)

{
  netlink_unicast(*(undefined4 *)(param_2 + 0x6ac),param_1);
  return;
}
