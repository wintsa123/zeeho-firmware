// 功能：功能未能确认；可见对 __wait_rcu_gp 的调用。
// 名称：rcu_barrier
// 地址：0xc0442af8
// 组件：Linux
// 反编译器：Ghidra 12.2

void rcu_barrier(void)

{
  undefined4 uStack_20;
  undefined1 auStack_1c [20];

  uStack_20 = 0xc0443039;
  __wait_rcu_gp(0,1,&uStack_20,auStack_1c);
  return;
}
