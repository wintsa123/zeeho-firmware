// 功能：同步等待指定 IRQ：硬中断退出后若仍有活动线程处理器，则在描述符等待队列上睡眠直到计数清零
// 名称：synchronize_irq
// 地址：0xc043ef18
// 组件：Linux
// 反编译器：Ghidra 12.2

void synchronize_irq(void)

{
  int iVar1;
  undefined1 auStack_24 [24];

  iVar1 = irq_to_desc();
  if (iVar1 != 0) {
    do {
      do {
      } while (**(int **)(iVar1 + 0x1c) << 0xd < 0);
      disableIRQinterrupts();
    } while ((**(uint **)(iVar1 + 0x1c) & 0x40000) != 0);
    if (*(int *)(iVar1 + 0x70) != 0) {
      init_wait_entry(auStack_24);
      while (prepare_to_wait_event(iVar1 + 0x74,auStack_24,2), *(int *)(iVar1 + 0x70) != 0) {
        schedule();
      }
      finish_wait(iVar1 + 0x74,auStack_24);
      return;
    }
  }
  return;
}
