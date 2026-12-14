// 功能：向 wb 提交 writeback_work：先对 work->done(work+0x20) 原子加一增加完成计数；若 wb 工作链表有效则把 work 的 list 节点(work+0x18) 插入 wb->work_list(wb+0x84)，并 mod_delayed_work_on(1,_DAT_c0842468,&wb->dwork,0) 立即唤醒 wb 线程；否则调用 finish_writeback_work 直接完成；末尾恢复软中断。
// 名称：wb_queue_work
// 地址：0xc04aaf5c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wb_queue_work(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  undefined1 auStack_90 [128];

  piVar2 = *(int **)(param_2 + 0x20);
  if (piVar2 != (int *)0x0) {
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  if (*(int *)(param_1 + 4) << 0x1f < 0) {
    piVar2 = *(int **)(param_1 + 0x88);
    *(int *)(param_1 + 0x88) = param_2 + 0x18;
    *(int *)(param_2 + 0x18) = param_1 + 0x84;
    *(int **)(param_2 + 0x1c) = piVar2;
    *piVar2 = param_2 + 0x18;
    mod_delayed_work_on(1,_DAT_c0842468,param_1 + 0x8c,0);
    __local_bh_enable_ip(0xc04aaf90,0x200);
    return;
  }
  finish_writeback_work();
  __local_bh_enable_ip(0xc04aaf90,0x200);
  return;
}
