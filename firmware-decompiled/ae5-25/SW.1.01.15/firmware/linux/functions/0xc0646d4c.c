// 功能：将调用转交给 netlink_broadcast_filtered，不传入参数。
// 名称：netlink_broadcast
// 地址：0xc0646d4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void netlink_broadcast(void)

{
  netlink_broadcast_filtered();
  return;
}
