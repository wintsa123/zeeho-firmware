// 功能：功能未能确认；可见对 pthread_rwlock_wrlock、__errno_location 的调用。
// 名称：rtnl_link_af_register
// 地址：0x2f780
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_af_register(uint *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint param5;

  if (*param_1 - 1 < 0x2c) {
    pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_000733c0);
    param5 = *param_1;
    if ((&DAT_000733e0)[param5] == 0) {
      param_1[1] = 0;
      (&DAT_000733e0)[param5] = param_1;
      uVar3 = 0;
      if (0 < nl_debug) {
        piVar1 = __errno_location();
        iVar2 = *piVar1;
        fprintf(stderr,"DBG<1>%20s:%-4u %s: Registered link address family operations %u\n",
                "lib/route/link/api.c",0x12d,"rtnl_link_af_register",param5);
        *piVar1 = iVar2;
      }
    }
    else {
      uVar3 = 0xfffffffa;
    }
    pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_000733c0);
  }
  else {
    uVar3 = 0xfffffff9;
  }
  return uVar3;
}
