// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 900 处的操作。
// 名称：rtnl_link_set_promiscuity
// 地址：0x2ead4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_set_promiscuity(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 900) = param_2;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x200000;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  return;
}
