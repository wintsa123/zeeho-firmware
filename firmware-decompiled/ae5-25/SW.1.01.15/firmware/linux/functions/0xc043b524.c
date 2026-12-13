// 功能：将调用转交给 rt_mutex_slowlock。
// 名称：rt_mutex_timed_futex_lock
// 地址：0xc043b524
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_mutex_timed_futex_lock(undefined4 param_1,undefined4 param_2)

{
  rt_mutex_slowlock(param_1,1,param_2);
  return;
}
