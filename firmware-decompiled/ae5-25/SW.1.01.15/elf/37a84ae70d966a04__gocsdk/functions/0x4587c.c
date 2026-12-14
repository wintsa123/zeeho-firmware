// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000457fc、std::_Rb_tree_increment、FUN_00044c28、__stack_chk_fail，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004587c
// 地址：0x4587c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004587c(void)

{
  undefined4 uVar1;
  _Rb_tree_node_base *p_Var2;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  _Rb_tree_node_base *local_28;
  _Rb_tree_node_base *local_24;
  undefined4 local_20;
  int local_1c;

  local_30 = 0;
  local_2c = 0;
  local_1c = __stack_chk_guard;
  local_20 = 0;
  local_28 = (_Rb_tree_node_base *)&local_30;
  local_24 = (_Rb_tree_node_base *)&local_30;
  uVar1 = FUN_000457fc(auStack_34,0);
  for (p_Var2 = local_28; p_Var2 != (_Rb_tree_node_base *)&local_30;
      p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2)) {
    if (*(int **)(p_Var2 + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(p_Var2 + 0x14) + 4))();
    }
  }
  FUN_00044c28(auStack_34,local_2c);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
