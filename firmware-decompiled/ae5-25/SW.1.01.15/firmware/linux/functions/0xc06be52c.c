// 功能：功能未能确认；可见对 warn_slowpath_null、disableIRQinterrupts 的调用。
// 名称：in6_dev_finish_destroy
// 地址：0xc06be52c
// 组件：Linux
// 反编译器：Ghidra 12.2

void in6_dev_finish_destroy(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  if (param_1 + 1 == (int *)param_1[1]) {
    iVar2 = param_1[3];
  }
  else {
    warn_slowpath_null("net/ipv6/addrconf_core.c",0x9f);
    iVar2 = param_1[3];
  }
  if (iVar2 == 0) {
    iVar2 = param_1[0x5c];
  }
  else {
    warn_slowpath_null("net/ipv6/addrconf_core.c",0xa0);
    iVar2 = param_1[0x5c];
  }
  if (iVar2 != 0) {
    warn_slowpath_null("net/ipv6/addrconf_core.c",0xa1);
  }
  disableIRQinterrupts();
  piVar1 = *(int **)(iVar3 + 0x29c);
  *piVar1 = *piVar1 + -1;
  if (param_1[0x1f] == 0) {
    printk(&DAT_c078b86c,param_1,piVar1,param_4);
    return;
  }
  call_rcu_sched(param_1 + 100,0xc06be5c1,piVar1,param_4);
  return;
}
