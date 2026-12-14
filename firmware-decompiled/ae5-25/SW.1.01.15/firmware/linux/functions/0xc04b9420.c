// 功能：按标志批量清除 group 的 marks：在 mark_mutex 下把所有标志与 param_2 相交的 mark 摘到临时链表，解锁后逐个加引用、fsnotify_detach_mark 摘除、__fsnotify_free_mark 挂销毁并 fsnotify_put_mark
// 名称：fsnotify_clear_marks_by_group_flags
// 地址：0xc04b9420
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_clear_marks_by_group_flags(int param_1,uint param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int *piStack_20;
  undefined1 *puStack_1c;

  iVar3 = param_1 + 0x28;
  puStack_1c = (undefined1 *)&piStack_20;
  piStack_20 = (int *)&piStack_20;
  mutex_lock(iVar3);
  piVar4 = *(int **)(param_1 + 0x38);
  piVar5 = (int *)*piVar4;
  while (piVar4 != (int *)(param_1 + 0x38)) {
    if ((param_2 & piVar4[6]) != 0) {
      iVar6 = *piVar4;
      piVar2 = (int *)piVar4[1];
      *(int **)(iVar6 + 4) = piVar2;
      *piVar2 = iVar6;
      piStack_20[1] = (int)piVar4;
      *piVar4 = (int)piStack_20;
      piVar4[1] = (int)&piStack_20;
      piStack_20 = piVar4;
    }
    piVar4 = piVar5;
    piVar5 = (int *)*piVar5;
  }
  mutex_unlock(iVar3);
  while (mutex_lock(iVar3), &piStack_20 != (int **)piStack_20) {
    piVar4 = piStack_20 + -2;
    piVar5 = piStack_20 + -3;
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    fsnotify_detach_mark(piVar5);
    mutex_unlock(iVar3);
    iVar6 = __fsnotify_free_mark(piVar5);
    if (iVar6 != 0) {
      fsnotify_free_mark_part_0();
    }
    fsnotify_put_mark(piVar5);
  }
  mutex_unlock(iVar3);
  return;
}
