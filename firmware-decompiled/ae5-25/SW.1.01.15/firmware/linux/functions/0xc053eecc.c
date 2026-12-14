// 功能：遍历整个 assoc_array：从根节点调用 assoc_array_subtree_iterate，把用户回调与数据原样传递并返回结果。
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
