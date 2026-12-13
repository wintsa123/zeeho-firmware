// 功能：将调用转交给 nl_cache_free，不传入参数。
// 名称：nl_cache_put
// 地址：0x18718
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cache_put(void)

{
  nl_cache_free();
  return;
}
