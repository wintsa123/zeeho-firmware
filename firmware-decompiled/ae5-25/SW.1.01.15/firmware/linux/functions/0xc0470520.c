// 功能：功能未能确认；可见对 mark_page_accessed、HintPreloadData 的调用。
// 名称：shmem_put_link
// 地址：0xc0470520
// 组件：Linux
// 反编译器：Ghidra 12.2

void shmem_put_link(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;

  mark_page_accessed();
  if (*(int *)(param_1 + 0x14) << 0x1f < 0) {
    param_1 = *(int *)(param_1 + 0x14) + -1;
  }
  piVar3 = (int *)(param_1 + 0x10);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2 + -1;
  if (iVar2 + -1 == 0) {
    __put_page(param_1);
    return;
  }
  return;
}
