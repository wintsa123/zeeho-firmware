// 功能：调用 _sched_setscheduler 并返回其结果。
// 名称：sched_setscheduler
// 地址：0xc0433980
// 组件：Linux
// 反编译器：Ghidra 12.2

int sched_setscheduler(__pid_t __pid,int __policy,sched_param *__param)

{
  int iVar1;

  iVar1 = _sched_setscheduler();
  return iVar1;
}
