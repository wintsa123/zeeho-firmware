// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__detail::_List_node_base::_M_unhook、operator_delete，操作全局量 LAB_00036606，根据条件分支处理，包含循环遍历。
// 名称：FUN_000365c0
// 地址：0x365c0
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_000365c0(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  piVar1 = (int *)*param_1;
  piVar4 = param_1;
  if (param_1 != piVar1) {
    do {
      while ((piVar2 = (int *)*piVar1, piVar3 = piVar4, piVar1[2] == *param_2 &&
             (piVar3 = piVar1, param_2 != piVar1 + 2))) {
        param_1[2] = param_1[2] + -1;
        std::__detail::_List_node_base::_M_unhook();
        operator_delete(piVar1);
        piVar1 = piVar2;
        piVar3 = piVar4;
        if (param_1 == piVar2) goto LAB_00036606;
      }
      piVar1 = piVar2;
      piVar4 = piVar3;
    } while (param_1 != piVar2);
LAB_00036606:
    if (piVar3 != param_1) {
      param_1[2] = param_1[2] + -1;
      std::__detail::_List_node_base::_M_unhook();
      operator_delete(piVar3);
      return;
    }
  }
  return;
}
