// 功能：延迟工作入队的公开入口：关中断调用 __kthread_queue_delayed_work，返回是否成功排入。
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
