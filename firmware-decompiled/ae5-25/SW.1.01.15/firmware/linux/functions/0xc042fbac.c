// 功能：功能未能确认；可见对 disableIRQinterrupts、kthread_insert_work 的调用。
// 名称：kthread_queue_work
// 地址：0xc042fbac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kthread_queue_work(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  disableIRQinterrupts();
  if ((param_2 == (int *)*param_2) && (param_2[4] == 0)) {
    kthread_insert_work(param_1,param_2,param_1 + 4,0,param_4);
    return 1;
  }
  return 0;
}
