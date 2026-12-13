// 功能：功能未能确认；可见对 warn_slowpath_null、qdisc_destroy 的调用。
// 名称：htb_destroy_class.constprop.0
// 地址：0xc06441f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void htb_destroy_class_constprop_0(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x5c) == 0) {
    iVar1 = *(int *)(param_1 + 0xd8);
    if (iVar1 == 0) {
      warn_slowpath_null("net/sched/sch_htb.c",0x4cd);
      iVar1 = *(int *)(param_1 + 0xd8);
    }
    qdisc_destroy(iVar1);
  }
  gen_kill_estimator(param_1 + 0x78,param_1 + 0x68);
  tcf_destroy_chain(param_1 + 0x50);
  kfree(param_1);
  return;
}
