// 功能：通过过程链接表转发对 nl_cache_free 的调用。
// 名称：nl_cache_free
// 地址：0x261a4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cache_free(void)

{
  nl_cache_free();
  return;
}
