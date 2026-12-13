// 功能：_List_node_base：交换对象内容。
// 名称：swap
// 地址：0x237e1c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__detail::_List_node_base::swap(std::__detail::_List_node_base&,
   std::__detail::_List_node_base&) */

void std::__detail::_List_node_base::swap(_List_node_base *param_1,_List_node_base *param_2)

{
  _List_node_base *p_Var1;
  undefined4 *puVar2;
  _List_node_base *p_Var3;
  undefined4 uVar4;

  p_Var3 = *(_List_node_base **)param_1;
  p_Var1 = *(_List_node_base **)param_2;
  if (p_Var3 == param_1) {
    if (param_2 != p_Var1) {
      puVar2 = *(undefined4 **)(param_2 + 4);
      *(_List_node_base **)p_Var3 = p_Var1;
      *(undefined4 **)(p_Var3 + 4) = puVar2;
      *puVar2 = p_Var3;
      *(_List_node_base **)(*(int *)p_Var3 + 4) = p_Var3;
      *(_List_node_base **)param_2 = param_2;
      *(_List_node_base **)(param_2 + 4) = param_2;
    }
    return;
  }
  if (param_2 == p_Var1) {
    puVar2 = *(undefined4 **)(param_1 + 4);
    *(_List_node_base **)param_2 = p_Var3;
    *(undefined4 **)(param_2 + 4) = puVar2;
    *puVar2 = param_2;
    *(_List_node_base **)(*(int *)param_2 + 4) = param_2;
    *(_List_node_base **)param_1 = param_1;
    *(_List_node_base **)(param_1 + 4) = param_1;
    return;
  }
  *(_List_node_base **)param_1 = p_Var1;
  *(_List_node_base **)param_2 = p_Var3;
  uVar4 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 4) = uVar4;
  **(undefined4 **)(param_1 + 4) = param_1;
  *(_List_node_base **)(*(int *)param_1 + 4) = param_1;
  **(undefined4 **)(param_2 + 4) = param_2;
  *(_List_node_base **)(*(int *)param_2 + 4) = param_2;
  return;
}
