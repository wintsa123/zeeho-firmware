// 功能：功能未能确认；可见对 vma_compute_subtree_gap 的调用。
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
