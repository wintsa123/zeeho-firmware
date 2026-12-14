// 功能：css 的 RCU 释放回调：把内嵌工作项绑定到 css_free_work_fn，并排入 cgroup 释放工作队列。
// 名称：css_free_rcu_fn
// 地址：0xc04563c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void css_free_rcu_fn(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0xffffffe0;
  *(undefined4 *)(param_1 + 0x14) = 0xc0459995;
  *(int *)(param_1 + 0xc) = param_1 + 0xc;
  *(int *)(param_1 + 0x10) = param_1 + 0xc;
  queue_work_on(1,_DAT_c0840ea0,param_1 + 8);
  return;
}
