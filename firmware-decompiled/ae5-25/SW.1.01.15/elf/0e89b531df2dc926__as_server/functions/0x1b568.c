// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_0003895c、std::_Rb_tree_increment，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001b568
// 地址：0x1b568
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b568(int *param_1,char *param_2,uint param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  byte local_21;

  p_Var3 = (_Rb_tree_node_base *)(param_1 + 0x4c);
  p_Var2 = (_Rb_tree_node_base *)param_1[0x4e];
  if (p_Var2 != p_Var3) {
    do {
      while (iVar1 = strcmp(param_2,*(char **)(p_Var2 + 0x28)), iVar1 == 0) {
        local_21 = 0;
        iVar1 = FUN_0003895c(param_1 + 0x3b,*(undefined4 *)(p_Var2 + 0x10),&local_21);
        if ((iVar1 == 0) && (local_21 == param_3)) break;
        (**(code **)(*param_1 + 0x48))(param_1,*(undefined4 *)(p_Var2 + 0x10),param_3);
        p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
        if (p_Var3 == p_Var2) {
          return 0;
        }
      }
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
    } while (p_Var3 != p_Var2);
  }
  return 0;
}
