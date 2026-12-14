// 功能：使文件映射区间失效：按 offset/len 计算 holebegin/holeend（页对齐并按 even_cows 调整），在 i_mmap_rwsem 下遍历 mapping 的 VMA 区间树，逐个 unmap_mapping_range_vma 清除 PTE。
// 名称：unmap_mapping_range
// 地址：0xc047b82c
// 组件：Linux
// 反编译器：Ghidra 12.2

void unmap_mapping_range(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                        int param_6,int param_7)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;

  param_6 = param_6 + (uint)(0xfffff000 < param_5);
  uStack_24 = param_3 >> 0xc | param_4 << 0x14;
  uStack_1c = 0;
  if ((int)(param_6 + param_4 + (uint)CARRY4(param_5 + 0xfff,param_3)) >> 0xc == 0) {
    iStack_28 = 0;
    if (param_7 == 0) {
      iStack_28 = param_1;
    }
    uStack_20 = ((param_5 + 0xfff >> 0xc | param_6 * 0x100000) + uStack_24) - 1;
    if (uStack_20 < uStack_24) {
      uStack_20 = 0xffffffff;
      down_write(param_1 + 0x14);
      iVar3 = *(int *)(param_1 + 0x10);
      goto joined_r0xc047b8b6;
    }
  }
  else {
    uStack_20 = 0xffffffff;
    if (param_7 == 0) {
      iStack_28 = param_1;
    }
    else {
      iStack_28 = 0;
    }
  }
  down_write(param_1 + 0x14);
  iVar3 = *(int *)(param_1 + 0x10);
joined_r0xc047b8b6:
  if (iVar3 != 0) {
    for (piVar1 = (int *)vma_interval_tree_iter_first(param_1 + 0x10,uStack_24,uStack_20);
        piVar1 != (int *)0x0;
        piVar1 = (int *)vma_interval_tree_iter_next(piVar1,uStack_24,uStack_20)) {
      uVar4 = piVar1[0x13];
      uVar2 = (uVar4 - 1) + ((uint)(piVar1[1] - *piVar1) >> 0xc);
      if (uVar4 < uStack_24) {
        iVar3 = uStack_24 - uVar4;
      }
      else {
        iVar3 = 0;
      }
      if (uStack_20 < uVar2) {
        uVar2 = uStack_20;
      }
      zap_page_range_single
                (piVar1,*piVar1 + iVar3 * 0x1000,((1 - uVar4) + uVar2) * 0x1000 + iVar3 * -0x1000,
                 &iStack_28);
    }
  }
  up_write(param_1 + 0x14);
  return;
}
