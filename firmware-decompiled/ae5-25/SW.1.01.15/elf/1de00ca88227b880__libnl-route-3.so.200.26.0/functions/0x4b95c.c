// 功能：功能未能确认；可见对 rtnl_link_put 的调用。
// 名称：rtnl_tc_set_ifindex
// 地址：0x4b95c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_tc_set_ifindex(int param_1,undefined4 param_2)

{
  rtnl_link_put(*(undefined4 *)(param_1 + 0xc0));
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffdff | 4;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
