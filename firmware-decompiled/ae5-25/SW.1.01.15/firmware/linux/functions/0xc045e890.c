// 功能：把 irq_work 加入当前 CPU 待处理队列：原子置位并判断 lazy 属性，llist_add_batch 挂入对应队列，必要时调用 arch_irq_work_raise 触发自中断。
// 名称：irq_work_queue
// 地址：0xc045e890
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 irq_work_queue(uint *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;

  uVar5 = *param_1 & 0xfffffffe;
  while( true ) {
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      uVar3 = *param_1;
      bVar4 = false;
      if (uVar3 == uVar5) {
        bVar1 = (bool)hasExclusiveAccess(param_1);
        bVar4 = true;
        if (bVar1) {
          bVar4 = false;
          *param_1 = uVar5 | 3;
        }
      }
    } while (bVar4);
    if (uVar5 == uVar3) break;
    if ((int)(uVar3 << 0x1f) < 0) {
      return 0;
    }
    uVar5 = uVar3;
  }
  if ((int)(*param_1 << 0x1d) < 0) {
    iVar2 = llist_add_batch(param_1 + 1,param_1 + 1,&DAT_c08186fc);
    if (iVar2 == 0) {
      return 1;
    }
    iVar2 = tick_nohz_tick_stopped();
  }
  else {
    iVar2 = llist_add_batch(param_1 + 1,param_1 + 1,&DAT_c08186f8);
  }
  if (iVar2 != 0) {
    arch_irq_work_raise();
  }
  return 1;
}
