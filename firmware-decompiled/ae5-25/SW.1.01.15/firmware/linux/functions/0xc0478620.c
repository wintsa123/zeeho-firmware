// 功能：VMA 区间树子树搜索：按 [start,end) 与节点 [vm_pgoff, vm_pgoff+length) 做重叠比较，结合子树上界选择分支，返回第一个重叠 VMA 或 NULL。
// 名称：vma_interval_tree_subtree_search
// 地址：0xc0478620
// 组件：Linux
// 反编译器：Ghidra 12.2

int * vma_interval_tree_subtree_search(int *param_1,uint param_2,uint param_3)

{
  int iVar1;

  while( true ) {
    while ((iVar1 = param_1[0xd], iVar1 != 0 && (param_2 <= *(uint *)(iVar1 + 0xc)))) {
      param_1 = (int *)(iVar1 + -0x2c);
    }
    if (param_3 < (uint)param_1[0x13]) {
      return (int *)0x0;
    }
    if (param_2 <= (param_1[0x13] - 1U) + ((uint)(param_1[1] - *param_1) >> 0xc)) {
      return param_1;
    }
    iVar1 = param_1[0xc];
    param_1 = (int *)(iVar1 + -0x2c);
    if (iVar1 == 0) break;
    if (*(uint *)(iVar1 + 0xc) < param_2) {
      return (int *)0x0;
    }
  }
  return (int *)0x0;
}
