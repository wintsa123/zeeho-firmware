// 功能：将调用转交给 nl_cache_mngt_unregister。
// 名称：_FINI_7
// 地址：0x26274
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _FINI_7(void)

{
  nl_cache_mngt_unregister(&PTR_s_route_addr_00070a9c);
  return;
}
