// 功能：摘除 group 上的全部 marks：在 mark_mutex 下循环取 group->marks 链表首 mark，加引用后 fsnotify_detach_mark 摘除，解锁并 __fsnotify_free_mark、fsnotify_put_mark 释放，直到链表为空
// 名称：fsnotify_detach_group_marks
// 地址：0xc04b94d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_detach_group_marks(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = param_1 + 0x28;
  while (mutex_lock(iVar4), param_1 + 0x38 != *(int *)(param_1 + 0x38)) {
    piVar2 = (int *)(*(int *)(param_1 + 0x38) + -8);
    iVar3 = *(int *)(param_1 + 0x38) + -0xc;
    HintPreloadData(piVar2);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    fsnotify_detach_mark(iVar3);
    mutex_unlock(iVar4);
    __fsnotify_free_mark(iVar3);
    fsnotify_put_mark(iVar3);
  }
  mutex_unlock(iVar4);
  return;
}
