// 功能：读取并返回 param_1 偏移 0x2e 处的字段。
// 名称：flnl_result_get_nexthop_sel
// 地址：0x26e70
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined1 flnl_result_get_nexthop_sel(int param_1)

{
  return *(undefined1 *)(param_1 + 0x2e);
}
