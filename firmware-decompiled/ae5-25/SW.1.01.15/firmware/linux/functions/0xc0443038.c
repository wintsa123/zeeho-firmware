// 功能：将调用转交给 __call_rcu。
// 名称：call_rcu_sched
// 地址：0xc0443038
// 组件：Linux
// 反编译器：Ghidra 12.2

void call_rcu_sched(undefined4 param_1,undefined4 param_2)

{
  __call_rcu(param_1,param_2,&DAT_c0815420);
  return;
}
