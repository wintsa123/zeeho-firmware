// 功能：实现 _Rb_tree_increment：处理相关业务逻辑；调用 std::_Rb_tree_increment，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_Rb_tree_increment
// 地址：0x237f34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_increment(std::_Rb_tree_node_base const*) */

int std::_Rb_tree_increment(_Rb_tree_node_base *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = *(int *)(param_1 + 4);
    if (param_1 == *(_Rb_tree_node_base **)(iVar1 + 0xc)) {
      while (iVar2 = *(int *)(iVar1 + 4), *(int *)(iVar2 + 0xc) == iVar1) {
        iVar1 = iVar2;
      }
      if (iVar2 == *(int *)(iVar1 + 0xc)) {
        iVar2 = iVar1;
      }
      return iVar2;
    }
  }
  else {
    for (; *(int *)(iVar1 + 8) != 0; iVar1 = *(int *)(iVar1 + 8)) {
    }
  }
  return iVar1;
}
