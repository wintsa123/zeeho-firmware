// 功能：OOM 回收线程主循环：等待 oom_reaper_list 就绪，取出待回收任务调用 __oom_reap_task_mm 释放其地址空间，处理冻结调度，并 put_task_struct 释放任务引用。
// 名称：oom_reaper
// 地址：0xc0464670
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void oom_reaper(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [20];

  do {
    do {
      if (_DAT_c0842304 == 0) {
        init_wait_entry(auStack_34);
        while (iVar3 = prepare_to_wait_event(&DAT_c0818764,auStack_34,1), _DAT_c0842304 == 0) {
          if (iVar3 != 0) goto LAB_c0464698;
          schedule();
          if ((_DAT_c083fdc0 != 0) &&
             (iVar3 = freezing_slow_path(*(undefined4 *)(((uint)auStack_38 & 0xffffe000) + 0xc)),
             iVar3 != 0)) {
            __refrigerator(0);
          }
        }
        finish_wait(&DAT_c0818764,auStack_34);
      }
LAB_c0464698:
      iVar3 = _DAT_c0842304;
    } while (_DAT_c0842304 == 0);
    iVar5 = 10;
    iVar6 = *(int *)(*(int *)(_DAT_c0842304 + 0x338) + 0x294);
    _DAT_c0842304 = *(int *)(_DAT_c0842304 + 0x46c);
    do {
      iVar2 = __oom_reap_task_mm(iVar3,iVar6);
      if (iVar2 != 0) goto LAB_c04646d8;
      schedule_timeout_idle(10);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    printk(&DAT_c0751df4,*(undefined4 *)(iVar3 + 0x1e8),iVar3 + 0x30c);
LAB_c04646d8:
    *(undefined4 *)(iVar3 + 0x46c) = 0;
    disableIRQinterrupts();
    *(uint *)(iVar6 + 0x178) = *(uint *)(iVar6 + 0x178) | 0x200000;
    piVar4 = (int *)(iVar3 + 8);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      __put_task_struct(iVar3);
    }
  } while( true );
}
