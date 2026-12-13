// 功能：功能未能确认；可见对 nl_cache_mngt_require、nl_cache_get 的调用。
// 名称：nl_cache_mngt_require_safe
// 地址：0x1a4e8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_mngt_require_safe(void)

{
  int iVar1;

  iVar1 = nl_cache_mngt_require();
  if (iVar1 != 0) {
    nl_cache_get();
  }
  return iVar1;
}
