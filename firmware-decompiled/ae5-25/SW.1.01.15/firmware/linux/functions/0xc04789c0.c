// 功能：把 anon_vma_chain 节点插入 anon_vma 区间树：以所属 VMA 的 vm_pgoff 与 vma_pages 设置区间，插入红黑树并更新子树最大上界。
// 名称：anon_vma_interval_tree_insert
// 地址：0xc04789c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void anon_vma_interval_tree_insert(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  piVar1 = (int *)*param_1;
  iVar2 = *param_2;
  uVar4 = piVar1[0x13];
  uVar3 = (uVar4 - 1) + ((uint)(piVar1[1] - *piVar1) >> 0xc);
  piVar1 = param_2;
  if (iVar2 != 0) {
    while( true ) {
      piVar1 = (int *)(iVar2 + 4);
      if (*(uint *)(iVar2 + 0xc) < uVar3) {
        *(uint *)(iVar2 + 0xc) = uVar3;
      }
      if (uVar4 < *(uint *)(*(int *)(iVar2 + -0x10) + 0x4c)) {
        piVar1 = (int *)(iVar2 + 8);
      }
      if (*piVar1 == 0) break;
      iVar2 = *piVar1;
    }
  }
  param_1[4] = iVar2;
  param_1[7] = uVar3;
  param_1[5] = 0;
  param_1[6] = 0;
  *piVar1 = (int)(param_1 + 4);
  __rb_insert_augmented(param_1 + 4,param_2,0xc0478665);
  return;
}
