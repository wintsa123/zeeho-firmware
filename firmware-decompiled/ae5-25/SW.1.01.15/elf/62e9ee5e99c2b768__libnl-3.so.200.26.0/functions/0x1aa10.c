// 功能：读取并返回 param_1 偏移 0x70 处的字段。
// 名称：nl_cb_active_type
// 地址：0x1aa10
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_cb_active_type(int param_1)

{
  return *(undefined4 *)(param_1 + 0x70);
}
