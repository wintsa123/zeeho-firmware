// 功能：功能未能确认；可见对 gen_kill_estimator、call_rcu_sched 的调用。
// 名称：tcf_hash_cleanup
// 地址：0xc0640f6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcf_hash_cleanup(int param_1,int param_2)

{
  if (param_2 != 0) {
    gen_kill_estimator(param_1 + 0x58,param_1 + 0x78);
  }
  call_rcu_sched(param_1 + 0x88,0xc0640f91);
  return;
}
