// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：nl_addr_get_len
// 地址：0x16bc0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_addr_get_len(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
