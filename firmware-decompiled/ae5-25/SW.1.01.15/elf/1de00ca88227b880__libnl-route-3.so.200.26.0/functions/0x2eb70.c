// 功能：读取并返回 param_1 偏移 0x3a8 处的字段。
// 名称：rtnl_link_get_phys_port_id
// 地址：0x2eb70
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_get_phys_port_id(int param_1)

{
  return *(undefined4 *)(param_1 + 0x3a8);
}
