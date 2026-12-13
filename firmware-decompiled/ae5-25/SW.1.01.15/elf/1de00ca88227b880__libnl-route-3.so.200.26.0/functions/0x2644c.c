// 功能：将调用转交给 nl_cache_mngt_unregister。
// 名称：_FINI_39
// 地址：0x2644c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_39(void)

{
  nl_cache_mngt_unregister(&DAT_00071de0);
  return;
}
