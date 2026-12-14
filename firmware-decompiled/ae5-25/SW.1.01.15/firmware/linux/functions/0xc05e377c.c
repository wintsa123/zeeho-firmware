// 功能：清除重复的 serio 事件：关中断遍历事件链表，删除与指定端口、事件类型相同的旧事件并释放。
// 名称：serio_remove_duplicate_events
// 地址：0xc05e377c
// 组件：Linux
// 反编译器：Ghidra 12.2

void serio_remove_duplicate_events(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;

  disableIRQinterrupts();
  if ((int **)DAT_c082b5c0 != &DAT_c082b5c0) {
    piVar3 = DAT_c082b5c0;
    piVar2 = (int *)(*DAT_c082b5c0 + -0xc);
    piVar5 = DAT_c082b5c0 + -3;
    do {
      while (piVar4 = piVar2, piVar5[1] == param_1) {
        if (*piVar5 != param_2) {
          return;
        }
        iVar1 = piVar5[3];
        piVar2 = (int *)piVar5[4];
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        piVar5[3] = (int)piVar3;
        piVar5[4] = (int)piVar3;
        module_put(piVar5[2]);
        kfree(piVar5);
        piVar3 = piVar4 + 3;
        piVar2 = (int *)(*piVar3 + -0xc);
        piVar5 = piVar4;
        if ((int **)piVar3 == &DAT_c082b5c0) {
          return;
        }
      }
      piVar3 = piVar4 + 3;
      piVar2 = (int *)(*piVar3 + -0xc);
      piVar5 = piVar4;
    } while ((int **)piVar3 != &DAT_c082b5c0);
  }
  return;
}
