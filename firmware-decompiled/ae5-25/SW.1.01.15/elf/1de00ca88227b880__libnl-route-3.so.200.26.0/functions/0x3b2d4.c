// 功能：功能未能确认；可见对 calloc、__errno_location 的调用。
// 名称：rtnl_link_vf_alloc
// 地址：0x3b2d4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void * rtnl_link_vf_alloc(void)

{
  void *param5;
  int *piVar1;
  int iVar2;

  param5 = calloc(1,0x80);
  if (param5 != (void *)0x0) {
    *(void **)param5 = param5;
    *(void **)((int)param5 + 4) = param5;
    *(undefined4 *)((int)param5 + 8) = 1;
    if (3 < nl_debug) {
      piVar1 = __errno_location();
      iVar2 = *piVar1;
      fprintf(stderr,"DBG<4>%20s:%-4u %s: Allocated new SRIOV VF object %p\n",
              "lib/route/link/sriov.c",0x2fb,"rtnl_link_vf_alloc",param5);
      *piVar1 = iVar2;
      return param5;
    }
  }
  return param5;
}
