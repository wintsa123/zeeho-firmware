// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x54 处的操作。
// 名称：rtnl_link_set_link_netnsid
// 地址：0x2e458
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_set_link_netnsid(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 1;
  return 0;
}
