// 功能：功能未能确认；内核线程的刷新路径（kthread_flush_work），调用 __init_waitqueue_head、warn_slowpath_null、kthread_insert_work。
// 名称：kthread_flush_work
// 地址：0xc042fcd4
// 组件：Linux
// 反编译器：Ghidra 12.2

void kthread_flush_work(undefined4 *param_1)

{
  int iVar1;
  undefined4 ***pppuStack_38;
  undefined4 ***pppuStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_30 = 0xc042f709;
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_24 = 0;
  pppuStack_38 = &pppuStack_38;
  pppuStack_34 = &pppuStack_38;
  __init_waitqueue_head(&uStack_20,"&x->wait",&DAT_c08384e0);
  iVar1 = param_1[3];
  if (iVar1 != 0) {
    disableIRQinterrupts();
    if ((param_1[3] != iVar1) && (DAT_c083470d == '\0')) {
      DAT_c083470d = '\x01';
      warn_slowpath_null("kernel/kthread.c",0x3a8);
    }
    if (param_1 == (undefined4 *)*param_1) {
      if (*(undefined4 **)(iVar1 + 0x18) != param_1) {
        enableIRQinterrupts();
        return;
      }
      kthread_insert_work(iVar1,&pppuStack_38,*(undefined4 *)(iVar1 + 4));
      enableIRQinterrupts();
    }
    else {
      kthread_insert_work(iVar1,&pppuStack_38,*param_1);
      enableIRQinterrupts();
    }
    wait_for_completion(&uStack_24);
  }
  return;
}
