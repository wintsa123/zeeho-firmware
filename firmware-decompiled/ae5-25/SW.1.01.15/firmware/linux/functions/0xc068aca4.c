// 功能：功能未能确认；可见对 software_udf、del_timer 的调用。
// 名称：xfrm_policy_destroy
// 地址：0xc068aca4
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_policy_destroy(int param_1)

{
  code *pcVar1;
  int iVar2;

  if (*(char *)(param_1 + 0xe8) == '\0') {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc068acd4);
    (*pcVar1)();
  }
  iVar2 = del_timer(param_1 + 0x14);
  if ((iVar2 != 0) || (iVar2 = del_timer(param_1 + 0xf8), iVar2 != 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc068acd6);
    (*pcVar1)();
  }
  call_rcu_sched(param_1 + 0x2a0,0xc068a0c5);
  return;
}
