// 功能：功能未能确认；可见对 rcu_sched_qs、rcu_bh_qs 的调用。
// 名称：rcu_check_callbacks
// 地址：0xc044314c
// 组件：Linux
// 反编译器：Ghidra 12.2

void rcu_check_callbacks(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;

  uStack_8 = param_4;
  if (param_1 != 0) {
    rcu_sched_qs();
    return;
  }
  if ((*(uint *)(((uint)&uStack_8 & 0xffffe000) + 4) & 0xff00) == 0) {
    rcu_bh_qs();
    return;
  }
  return;
}
