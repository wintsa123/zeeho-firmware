// 功能：读取并返回 param_1 偏移 0x34 处的字段。
// 名称：flnl_result_get_error
// 地址：0x26e88
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 flnl_result_get_error(int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}
