// 功能：等待 RCU-sched flavor 的挂起回调全部执行完毕
// 名称：rcu_barrier_sched
// 地址：0xc0442a6c
// 组件：Linux
// 反编译器：Ghidra 12.2

void rcu_barrier_sched(void)

{
  undefined4 uStack_20;
  undefined1 auStack_1c [20];

  uStack_20 = 0xc0443039;
  __wait_rcu_gp(0,1,&uStack_20,auStack_1c);
  return;
}
