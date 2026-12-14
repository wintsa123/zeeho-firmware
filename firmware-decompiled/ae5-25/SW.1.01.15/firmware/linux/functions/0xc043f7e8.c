// 功能：线程化 IRQ 的主循环：等待中断事件唤醒，执行 action 线程函数，处理 oneshot 重新屏蔽并在收到停止请求时退出
// 名称：irq_thread
// 地址：0xc043f7e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irq_thread(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  byte in_Q;
  uint in_cpsr;
  uint uVar7;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;

  uVar2 = irq_to_desc(*(undefined4 *)(param_1 + 0x1c));
  pcVar6 = irq_thread_fn + 1;
  if ((DAT_c080088c != '\0') && (pcVar6 = irq_thread_fn + 1, (*(uint *)(param_1 + 0x24) & 8) != 0))
  {
    pcVar6 = irq_forced_thread_fn + 1;
  }
  uStack_1c = 0xc043f74d;
  task_work_add(*(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 0xc),auStack_20,0);
  while( true ) {
    **(undefined4 **)(((uint)auStack_20 & 0xffffe000) + 0xc) = 1;
    iVar4 = kthread_should_stop();
    if (iVar4 != 0) break;
    bVar1 = in_Q | 0xc;
    disableIRQinterrupts();
    uVar5 = *(uint *)(param_1 + 0x24);
    uVar3 = uVar5 & 0xfffffffe;
    *(uint *)(param_1 + 0x24) = uVar3;
    uVar7 = in_cpsr & 0xffffff00;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    if ((int)(uVar5 << 0x1f) < 0) {
      **(undefined4 **)(((uint)auStack_20 & 0xffffe000) + 0xc) = 0;
      iVar4 = (*pcVar6)(uVar2,param_1);
      if (iVar4 == 2) {
        if (*(int *)(param_1 + 0x18) == 0) {
          if (DAT_c083471d == '\0') {
            DAT_c083471d = '\x01';
            warn_slowpath_null("kernel/irq/manage.c",0x3b2);
          }
        }
        else {
          disableIRQinterrupts();
          __irq_wake_thread(uVar2);
          enableIRQinterrupts();
        }
      }
      wake_threads_waitq(uVar2);
      in_cpsr = uVar7;
    }
    else {
      schedule(uVar3,(uint)bVar1 << 0x1b);
      in_cpsr = uVar7;
    }
  }
  **(undefined4 **)(((uint)auStack_20 & 0xffffe000) + 0xc) = 0;
  task_work_cancel(*(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 0xc),0xc043f74d);
  return 0;
}
