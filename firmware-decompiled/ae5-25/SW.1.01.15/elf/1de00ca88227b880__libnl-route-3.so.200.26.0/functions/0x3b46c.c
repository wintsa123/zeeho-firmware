// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x18 处的操作。
// 名称：rtnl_link_vf_set_ib_node_guid
// 地址：0x3b46c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_vf_set_ib_node_guid
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x18) = param_3;
  *(undefined4 *)(param_1 + 0x1c) = param_4;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x800;
  return;
}
