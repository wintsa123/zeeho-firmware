// 功能：VMA gap 红黑树旋转回调：旋转后调用 vma_compute_subtree_gap 重算新旧节点的子树最大间隙并写回。
// 名称：vma_gap_callbacks_rotate
// 地址：0xc047dc40
// 组件：Linux
// 反编译器：Ghidra 12.2

void vma_gap_callbacks_rotate(int param_1,int param_2)

{
  undefined4 uVar1;

  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  uVar1 = vma_compute_subtree_gap(param_1 + -0x10);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}
