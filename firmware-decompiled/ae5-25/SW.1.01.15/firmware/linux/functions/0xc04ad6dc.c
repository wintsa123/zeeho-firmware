// 功能：splice_pipe_desc(SPD) 的页释放回调：按索引取 spd->pages[page] 对应的页结构，递减页引用计数(原子操作 page->_refcount，偏移+0x10)，计数归零时调用 __put_page 真正释放。
// 名称：spd_release_page
// 地址：0xc04ad6dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void spd_release_page(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  iVar2 = *(int *)(*param_1 + param_2 * 4);
  if (*(int *)(iVar2 + 0x14) << 0x1f < 0) {
    iVar2 = *(int *)(iVar2 + 0x14) + -1;
  }
  piVar3 = (int *)(iVar2 + 0x10);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    __put_page();
    return;
  }
  return;
}
