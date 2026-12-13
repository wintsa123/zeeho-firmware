// 功能：功能未能确认；可见对 vma_compute_subtree_gap 的调用。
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
