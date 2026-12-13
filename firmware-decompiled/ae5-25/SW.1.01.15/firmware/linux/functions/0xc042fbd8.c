// 功能：功能未能确认；内核线程的刷新路径（kthread_flush_worker），调用 __init_waitqueue_head、kthread_queue_work、wait_for_completion。
// 名称：kthread_flush_worker
// 地址：0xc042fbd8
// 组件：Linux
// 反编译器：Ghidra 12.2

void kthread_flush_worker(undefined4 param_1)

{
  undefined4 ***pppuStack_30;
  undefined4 ***pppuStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_28 = 0xc042f709;
  uStack_20 = 0;
  uStack_24 = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_1c = 0;
  pppuStack_30 = &pppuStack_30;
  pppuStack_2c = &pppuStack_30;
  __init_waitqueue_head(&uStack_18,"&x->wait",&DAT_c08384e0);
  kthread_queue_work(param_1,&pppuStack_30);
  wait_for_completion(&uStack_1c);
  return;
}
