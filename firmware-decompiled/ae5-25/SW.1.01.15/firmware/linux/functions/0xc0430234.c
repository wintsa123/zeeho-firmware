// 功能：功能未能确认；内核线程的入队路径（kthread_queue_delayed_work），调用 __kthread_queue_delayed_work。
// 名称：kthread_queue_delayed_work
// 地址：0xc0430234
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kthread_queue_delayed_work(undefined4 param_1,int *param_2)

{
  disableIRQinterrupts();
  if ((param_2 == (int *)*param_2) && (param_2[4] == 0)) {
    __kthread_queue_delayed_work();
    return 1;
  }
  return 0;
}
