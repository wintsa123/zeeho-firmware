// 功能：通过过程链接表转发对 sched_setscheduler 的调用。
// 名称：sched_setscheduler
// 地址：0x105bc
// 组件：change_sched
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sched_setscheduler(__pid_t __pid,int __policy,sched_param *__param)

{
  int iVar1;

  iVar1 = sched_setscheduler(__pid,__policy,__param);
  return iVar1;
}
