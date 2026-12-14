// 功能：线程级 CPU timer 的创建封装，使用 THREAD_CPUTIME 类型调用通用创建函数
// 名称：thread_cpu_timer_create
// 地址：0xc0447304
// 组件：Linux
// 反编译器：Ghidra 12.2

void thread_cpu_timer_create(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0xfffffffe;
  posix_cpu_timer_create();
  return;
}
