// 功能：将调用转交给 __netlink_ns_capable。
// 名称：netlink_ns_capable
// 地址：0xc0645c40
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_ns_capable(int param_1)

{
  __netlink_ns_capable(param_1 + 0x18);
  return;
}
