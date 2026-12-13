// 功能：功能未能确认；可见对 assoc_array_subtree_iterate 的调用。
// 名称：assoc_array_iterate
// 地址：0xc053eecc
// 组件：Linux
// 反编译器：Ghidra 12.2

void assoc_array_iterate(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if (*param_1 == 0) {
    return;
  }
  assoc_array_subtree_iterate(*param_1,0,param_2,param_3);
  return;
}
