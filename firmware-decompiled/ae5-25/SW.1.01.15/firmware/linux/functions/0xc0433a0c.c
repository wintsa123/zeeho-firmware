// 功能：将调用转交给 _sched_setscheduler，不传入参数。
// 名称：sched_setscheduler_nocheck
// 地址：0xc0433a0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sched_setscheduler_nocheck(void)

{
  _sched_setscheduler();
  return;
}
