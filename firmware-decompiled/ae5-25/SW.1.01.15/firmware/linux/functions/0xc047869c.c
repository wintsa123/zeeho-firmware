// 功能：anon_vma 区间树子树搜索：比较 [start,last] 与 anon_vma_chain 节点的 VMA 偏移区间，返回第一个重叠的 anon_vma_chain 指针或 NULL。
// 名称：__anon_vma_interval_tree_subtree_search
// 地址：0xc047869c
// 组件：Linux
// 反编译器：Ghidra 12.2

int * __anon_vma_interval_tree_subtree_search(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int *piVar2;

  while( true ) {
    while ((iVar1 = param_1[6], iVar1 != 0 && (param_2 <= *(uint *)(iVar1 + 0xc)))) {
      param_1 = (int *)(iVar1 + -0x10);
    }
    piVar2 = (int *)*param_1;
    if (param_3 < (uint)piVar2[0x13]) {
      return (int *)0x0;
    }
    if (param_2 <= (piVar2[0x13] - 1U) + ((uint)(piVar2[1] - *piVar2) >> 0xc)) {
      return param_1;
    }
    iVar1 = param_1[5];
    param_1 = (int *)(iVar1 + -0x10);
    if (iVar1 == 0) break;
    if (*(uint *)(iVar1 + 0xc) < param_2) {
      return (int *)0x0;
    }
  }
  return (int *)0x0;
}
