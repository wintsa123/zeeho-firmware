// 功能：将调用转交给 nl_cache_mngt_unregister。
// 名称：_FINI_58
// 地址：0x265ac
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_58(void)

{
  nl_cache_mngt_unregister(&DAT_00072820);
  return;
}
