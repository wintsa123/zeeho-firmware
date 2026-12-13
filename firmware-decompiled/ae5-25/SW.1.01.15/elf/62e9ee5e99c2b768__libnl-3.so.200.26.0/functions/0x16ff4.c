// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：nl_addr_get_prefixlen
// 地址：0x16ff4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_addr_get_prefixlen(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
