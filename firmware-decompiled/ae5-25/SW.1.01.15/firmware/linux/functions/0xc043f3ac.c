// 功能：释放普通或共享 IRQ：定位匹配 action，停止 IRQ 线程、同步中断、关闭 IRQ 并释放 action 与 proc 项
// 名称：__free_irq
// 地址：0xc043f3ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int __free_irq(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_98 [128];

  iVar2 = irq_to_desc();
  if ((*(uint *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) & 0x1fff00) != 0) {
    warn_slowpath_fmt("kernel/irq/manage.c",0x5c4,"Trying to free IRQ %d from IRQ context!\n",
                      param_1);
  }
  if (iVar2 != 0) {
    pcVar5 = *(code **)(*(int *)(iVar2 + 0x20) + 0x3c);
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(iVar2 + 0x10);
    }
    disableIRQinterrupts();
    puVar3 = (undefined4 *)(iVar2 + 0x38);
    for (iVar7 = *(int *)(iVar2 + 0x38); iVar7 != 0; iVar7 = *(int *)(iVar7 + 0xc)) {
      if (*(int *)(iVar7 + 4) == param_2) {
        *puVar3 = *(undefined4 *)(iVar7 + 0xc);
        if (*(int *)(iVar2 + 0x38) == 0) {
          *(uint *)(iVar2 + 0x3c) = *(uint *)(iVar2 + 0x3c) & 0xfff7ffff;
          irq_shutdown(iVar2);
          pcVar5 = *(code **)(*(int *)(iVar2 + 0x20) + 100);
          if (pcVar5 != (code *)0x0) {
            (*pcVar5)(iVar2 + 0x10);
          }
        }
        pcVar5 = *(code **)(*(int *)(iVar2 + 0x20) + 0x40);
        if (pcVar5 != (code *)0x0) {
          (*pcVar5)(iVar2 + 0x10);
        }
        unregister_handler_proc(param_1,iVar7);
        synchronize_irq(param_1);
        if (*(int *)(iVar7 + 0x14) != 0) {
          kthread_stop();
          piVar6 = (int *)(*(int *)(iVar7 + 0x14) + 8);
          HintPreloadData(piVar6);
          do {
            ExclusiveAccess(piVar6);
            iVar4 = *piVar6;
            bVar1 = (bool)hasExclusiveAccess(piVar6);
          } while (!bVar1);
          *piVar6 = iVar4 + -1;
          if (iVar4 + -1 == 0) {
            __put_task_struct();
          }
          if ((*(int *)(iVar7 + 0x18) != 0) && (*(int *)(*(int *)(iVar7 + 0x18) + 0x14) != 0)) {
            kthread_stop();
            piVar6 = (int *)(*(int *)(*(int *)(iVar7 + 0x18) + 0x14) + 8);
            HintPreloadData(piVar6);
            do {
              ExclusiveAccess(piVar6);
              iVar4 = *piVar6;
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = iVar4 + -1;
            if (iVar4 + -1 == 0) {
              __put_task_struct();
            }
          }
        }
        irq_chip_pm_put(iVar2 + 0x10);
        module_put(*(undefined4 *)(iVar2 + 0x84));
        kfree(*(undefined4 *)(iVar7 + 0x18));
        return iVar7;
      }
      puVar3 = (undefined4 *)(iVar7 + 0xc);
    }
    warn_slowpath_fmt("kernel/irq/manage.c",0x5d5,"Trying to free already-free IRQ %d\n",param_1);
    pcVar5 = *(code **)(*(int *)(iVar2 + 0x20) + 0x40);
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(iVar2 + 0x10);
    }
  }
  return 0;
}
