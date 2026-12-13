// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：rtnl_ematch_get_flags
// 地址：0x2ac38
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined2 rtnl_ematch_get_flags(int param_1)

{
  return *(undefined2 *)(param_1 + 4);
}
