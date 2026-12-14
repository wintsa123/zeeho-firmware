// 功能：VMA gap 向上传播：当节点 subtree_gap 改变时沿 vm_rb 父链逐级重算，直到某级值不再变化，保持 mm_rb 树的最大间隙正确。
// 名称：vma_gap_update
// 地址：0xc047dc54
// 组件：Linux
// 反编译器：Ghidra 12.2

void vma_gap_update(int param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined8 uVar3;

  uVar1 = param_1 + 0x10;
  if (uVar1 == 0) {
    return;
  }
  do {
    uVar3 = vma_compute_subtree_gap(uVar1 - 0x10);
    puVar2 = (uint *)((ulonglong)uVar3 >> 0x20);
    if ((uint)uVar3 == puVar2[3]) {
      return;
    }
    puVar2[3] = (uint)uVar3;
    uVar1 = *puVar2 & 0xfffffffc;
  } while (uVar1 != 0);
  return;
}
