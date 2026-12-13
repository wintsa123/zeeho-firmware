// 功能：将调用转交给 __sched_setscheduler。
// 名称：sched_setattr
// 地址：0xc0433a18
// 组件：Linux
// 反编译器：Ghidra 12.2

void sched_setattr(undefined4 param_1,undefined4 param_2)

{
  __sched_setscheduler(param_1,param_2,1);
  return;
}
