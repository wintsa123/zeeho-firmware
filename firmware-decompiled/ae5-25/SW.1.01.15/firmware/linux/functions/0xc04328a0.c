// 功能：任务切换收尾：开中断并校验抢占计数，清理 prev 任务的阻塞与迁移状态，释放其 mm 与 task_struct 引用，返回可运行任务。
// 名称：finish_task_switch
// 地址：0xc04328a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * finish_task_switch(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar3 = DAT_c0809ccc;
  uVar4 = (uint)&uStack_28 & 0xffffe000;
  if (*(int *)(uVar4 + 4) != 0) {
    if (DAT_c0834712 == '\0') {
      uStack_24 = *(undefined4 *)(uVar4 + 4);
      uStack_28 = *(undefined4 *)(*(int *)(uVar4 + 0xc) + 0x1e8);
      DAT_c0834712 = '\x01';
      warn_slowpath_fmt("kernel/sched/core.c",0xabe,"corrupted preempt_count: %s/%d/0x%x\n",
                        *(int *)(uVar4 + 0xc) + 0x30c);
    }
    *(undefined4 *)(((uint)&uStack_28 & 0xffffe000) + 4) = 0;
  }
  DAT_c0809ccc = 0;
  iVar6 = *param_1;
  enableIRQinterrupts();
  if (iVar3 != 0) {
    piVar5 = (int *)(iVar3 + 0x2c);
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar2 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __mmdrop(iVar3);
    }
  }
  if (iVar6 == 0x40) {
    if (*(code **)(param_1[10] + 0x2c) != (code *)0x0) {
      (**(code **)(param_1[10] + 0x2c))(param_1);
    }
    piVar5 = param_1 + 2;
    HintPreloadData(piVar5);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      __put_task_struct(param_1);
    }
  }
  return &DAT_c0809868;
}
