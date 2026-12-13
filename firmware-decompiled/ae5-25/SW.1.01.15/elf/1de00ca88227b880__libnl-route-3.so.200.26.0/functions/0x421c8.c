// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xd8 处的操作。
// 名称：rtnl_neightbl_set_proxy_queue_len
// 地址：0x421c8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_neightbl_set_proxy_queue_len(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xd8) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x80;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 0x40;
  return;
}
