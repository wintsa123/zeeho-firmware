// 功能：将调用转交给 __kthread_create_worker。
// 名称：kthread_create_worker_on_cpu
// 地址：0xc0430094
// 组件：Linux
// 反编译器：Ghidra 12.2

void kthread_create_worker_on_cpu(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __kthread_create_worker(param_1,param_2,param_3);
  return;
}
