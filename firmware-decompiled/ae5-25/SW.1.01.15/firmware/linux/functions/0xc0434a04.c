// 功能：将调用转交给 do_sched_setscheduler。
// 名称：sys_sched_setparam
// 地址：0xc0434a04
// 组件：Linux
// 反编译器：Ghidra 12.2

void sys_sched_setparam(undefined4 param_1,undefined4 param_2)

{
  do_sched_setscheduler(param_1,0xffffffff,param_2);
  return;
}
