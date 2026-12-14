// 功能：把 VMA 插入所属 interval tree：设置节点区间 [vm_pgoff, vm_pgoff+pages)，插入红黑树并执行 augment 旋转，供按地址区间遍历映射。
// 名称：vma_interval_tree_insert
// 地址：0xc04786e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void vma_interval_tree_insert(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  uVar1 = param_1[0x13];
  iVar2 = *param_2;
  uVar4 = (uVar1 - 1) + ((uint)(param_1[1] - *param_1) >> 0xc);
  piVar3 = param_2;
  if (iVar2 != 0) {
    while( true ) {
      piVar3 = (int *)(iVar2 + 4);
      if (*(uint *)(iVar2 + 0xc) < uVar4) {
        *(uint *)(iVar2 + 0xc) = uVar4;
      }
      if (uVar1 < *(uint *)(iVar2 + 0x20)) {
        piVar3 = (int *)(iVar2 + 8);
      }
      if (*piVar3 == 0) break;
      iVar2 = *piVar3;
    }
  }
  param_1[0xb] = iVar2;
  param_1[0xe] = uVar4;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *piVar3 = (int)(param_1 + 0xb);
  __rb_insert_augmented(param_1 + 0xb,param_2,0xc04785ed);
  return;
}
