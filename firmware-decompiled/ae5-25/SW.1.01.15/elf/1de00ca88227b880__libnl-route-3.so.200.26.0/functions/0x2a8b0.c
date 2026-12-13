// 功能：功能未能确认；可见对 calloc、__errno_location 的调用。
// 名称：rtnl_ematch_alloc
// 地址：0x2a8b0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void * rtnl_ematch_alloc(void)

{
  void *param5;
  int *piVar1;
  int iVar2;

  param5 = calloc(1,0x24);
  if (param5 != (void *)0x0) {
    if (1 < nl_debug) {
      piVar1 = __errno_location();
      iVar2 = *piVar1;
      fprintf(stderr,"DBG<2>%20s:%-4u %s: allocated ematch %p\n","lib/route/cls/ematch.c",0x74,
              "rtnl_ematch_alloc",param5);
      *piVar1 = iVar2;
    }
    *(int *)((int)param5 + 0x14) = (int)param5 + 0x14;
    *(int *)((int)param5 + 0x18) = (int)param5 + 0x14;
    *(int *)((int)param5 + 0xc) = (int)param5 + 0xc;
    *(int *)((int)param5 + 0x10) = (int)param5 + 0xc;
  }
  return param5;
}
