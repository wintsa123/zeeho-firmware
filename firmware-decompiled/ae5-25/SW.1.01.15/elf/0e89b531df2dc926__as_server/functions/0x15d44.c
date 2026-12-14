// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_000388bc、std::_Rb_tree_increment，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00015d44
// 地址：0x15d44
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00015d44(float param_1,int *param_2,char *param_3)

{
  int iVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  float local_2c;

  p_Var3 = (_Rb_tree_node_base *)(param_2 + 0x4b);
  p_Var2 = (_Rb_tree_node_base *)param_2[0x4d];
  if (p_Var2 != p_Var3) {
    do {
      while (iVar1 = strcmp(param_3,*(char **)(p_Var2 + 0x28)), iVar1 == 0) {
        local_2c = 0.0;
        iVar1 = FUN_000388bc(param_2 + 0x3c,*(undefined4 *)(p_Var2 + 0x10),&local_2c);
        if ((iVar1 == 0) && (local_2c == param_1)) break;
        (**(code **)(*param_2 + 0x38))(param_1,param_2,*(undefined4 *)(p_Var2 + 0x10));
        p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
        if (p_Var2 == p_Var3) {
          return 0;
        }
      }
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2);
    } while (p_Var2 != p_Var3);
  }
  return 0;
}
