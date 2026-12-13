// 功能：将调用转交给 nl_cache_alloc。
// 名称：flnl_result_alloc_cache
// 地址：0x26d60
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void flnl_result_alloc_cache(void)

{
  nl_cache_alloc(&DAT_0007071c);
  return;
}
