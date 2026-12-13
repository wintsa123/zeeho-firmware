// 功能：功能未能确认；可见对 __nl_cache_mngt_require、__errno_location 的调用。
// 名称：nl_cache_mngt_require
// 地址：0x1a474
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_mngt_require(char *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = __nl_cache_mngt_require();
  if ((iVar1 == 0) && (0 < nl_debug)) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    fprintf(stderr,
            "DBG<1>%20s:%-4u %s: Application BUG: Your application must call nl_cache_mngt_provide() and\nprovide a valid %s cache to be used for internal lookups.\nSee the  API documentation for more details.\n"
            ,"lib/cache_mngt.c",0x19e,"nl_cache_mngt_require",param_1);
    *piVar2 = iVar1;
    return 0;
  }
  return iVar1;
}
