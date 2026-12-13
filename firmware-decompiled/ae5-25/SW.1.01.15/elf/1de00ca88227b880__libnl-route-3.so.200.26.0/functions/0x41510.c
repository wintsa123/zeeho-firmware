// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x33 处的操作。
// 名称：rtnl_neigh_set_type
// 地址：0x41510
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_neigh_set_type(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x33) = param_2;
  *(undefined4 *)(param_1 + 0x20) = 0x80;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}
