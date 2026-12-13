// 功能：读取并返回 param_1 偏移 0x39c 处的字段。
// 名称：rtnl_link_get_carrier
// 地址：0x2e4b4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined1 rtnl_link_get_carrier(int param_1)

{
  return *(undefined1 *)(param_1 + 0x39c);
}
