// 功能：功能未能确认；可见对 nl_addr_put、nl_addr_get 的调用。
// 名称：rtnl_link_set_broadcast
// 地址：0x2e2ec
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_set_broadcast(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x68) != 0) {
    nl_addr_put();
  }
  nl_addr_get(param_2);
  *(undefined4 *)(param_1 + 0x68) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x100;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
