// 功能：将调用转交给 nl_cache_mngt_unregister。
// 名称：entry
// 地址：0x26218
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  nl_cache_mngt_unregister(&DAT_0007071c);
  return;
}
