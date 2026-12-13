// 功能：功能未能确认。
// 名称：nl_cache_ops_put
// 地址：0x19fcc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cache_ops_put(int param_1)

{
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  return;
}
