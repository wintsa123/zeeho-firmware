// 功能：功能未能确认；可见对 __anon_vma_interval_tree_subtree_search 的调用。
// 名称：anon_vma_interval_tree_iter_first
// 地址：0xc0478bf0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 anon_vma_interval_tree_iter_first(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    return 0;
  }
  if (*(uint *)(iVar1 + 0xc) < param_2) {
    return 0;
  }
  uVar2 = __anon_vma_interval_tree_subtree_search(iVar1 + -0x10);
  return uVar2;
}
