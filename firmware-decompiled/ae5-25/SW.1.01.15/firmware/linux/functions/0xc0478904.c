// 功能：求 interval tree 中下一个与 [start,last] 区间相交的节点：从当前节点沿右子树或父链前进并比较区间，返回后续 VMA 或 NULL。
// 名称：vma_interval_tree_iter_next
// 地址：0xc0478904
// 组件：Linux
// 反编译器：Ghidra 12.2

int vma_interval_tree_iter_next(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0x30);
  while( true ) {
    if ((iVar2 != 0) && (param_2 <= *(uint *)(iVar2 + 0xc))) {
      iVar2 = vma_interval_tree_subtree_search(iVar2 + -0x2c);
      return iVar2;
    }
    do {
      iVar3 = param_1 + 0x2c;
      uVar1 = *(uint *)(param_1 + 0x2c) & 0xfffffffc;
      param_1 = uVar1 - 0x2c;
      if (uVar1 == 0) {
        return 0;
      }
      iVar2 = *(int *)(uVar1 + 4);
    } while (iVar3 == iVar2);
    if (param_3 < *(uint *)(uVar1 + 0x20)) break;
    if (param_2 <=
        (*(uint *)(uVar1 + 0x20) - 1) +
        ((uint)(*(int *)(uVar1 - 0x28) - *(int *)(uVar1 - 0x2c)) >> 0xc)) {
      return param_1;
    }
  }
  return 0;
}
