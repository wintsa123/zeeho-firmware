// 功能：实现 _Rb_tree_decrement：处理相关业务逻辑；调用 std::_Rb_tree_decrement，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_Rb_tree_decrement
// 地址：0x41cae724
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_decrement(std::_Rb_tree_node_base const*) */

int std::_Rb_tree_decrement(_Rb_tree_node_base *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  if ((*(int *)param_1 == 0) && (*(_Rb_tree_node_base **)(*(int *)(param_1 + 4) + 4) == param_1)) {
    return *(int *)(*(_Rb_tree_node_base **)(*(int *)(param_1 + 4) + 4) + 0xc);
  }
  iVar2 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar1 + 0xc);
    } while (iVar2 != 0);
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = iVar1;
  if (param_1 == *(_Rb_tree_node_base **)(iVar1 + 8)) {
    do {
      iVar1 = *(int *)(iVar2 + 4);
      bVar3 = *(int *)(iVar1 + 8) == iVar2;
      iVar2 = iVar1;
    } while (bVar3);
  }
  return iVar1;
}
