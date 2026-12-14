// 功能：向任务添加 task_work 回调：关中断将节点插入 task->task_works 链表，设置 TIF_NOTIFY_RESUME 并返回操作结果。
// 名称：task_work_add
// 地址：0xc042e7fc
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong task_work_add(int param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined1 *puVar5;
  byte in_Q;

  puVar3 = (undefined4 *)(param_1 + 0x374);
  do {
    puVar2 = *(undefined1 **)(param_1 + 0x374);
    if (puVar2 == &DAT_c08384cc) {
      return CONCAT44(param_2,0xfffffffd);
    }
    *param_2 = puVar2;
    HintPreloadData(puVar3);
    do {
      ExclusiveAccess(puVar3);
      puVar5 = (undefined1 *)*puVar3;
      bVar4 = false;
      if (puVar5 == puVar2) {
        bVar1 = (bool)hasExclusiveAccess(puVar3);
        bVar4 = true;
        if (bVar1) {
          bVar4 = false;
          *puVar3 = param_2;
        }
      }
    } while (bVar4);
  } while (puVar2 != puVar5);
  if (param_3 == 0) {
    return ZEXT48(param_2) << 0x20;
  }
  disableIRQinterrupts();
  **(uint **)(param_1 + 4) = **(uint **)(param_1 + 4) | 4;
  return (ulonglong)
         ((uint)(byte)(((int)puVar2 - (int)puVar5 < 0) << 4 | (puVar2 == puVar5) << 3 |
                       (puVar5 <= puVar2) << 2 | SBORROW4((int)puVar2,(int)puVar5) << 1 | in_Q) <<
         0x1b) << 0x20;
}
