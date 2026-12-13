// 功能：功能未能确认；可见对 __errno_location、rtnl_ematch_unlink 的调用。
// 名称：rtnl_ematch_free
// 地址：0x2aa68
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_ematch_free(void *param_1)

{
  int *piVar1;
  int iVar2;

  if (1 < nl_debug) {
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    fprintf(stderr,"DBG<2>%20s:%-4u %s: freed ematch %p\n","lib/route/cls/ematch.c",0xa3,
            "rtnl_ematch_free",param_1);
    *piVar1 = iVar2;
  }
  rtnl_ematch_unlink(param_1);
  free(*(void **)((int)param_1 + 0x20));
  free(param_1);
  return;
}
