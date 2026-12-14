// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、std::__detail::_List_node_base::_M_hook、strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001573c
// 地址：0x1573c
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001573c(int param_1,int *param_2)

{
  int iVar1;
  char *__s1;
  char *__s2;
  _List_node_base *p_Var2;
  int *piVar3;

  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 != 0) {
    piVar3 = *(int **)(param_1 + 4);
    while( true ) {
      if (piVar3 == (int *)(param_1 + 4)) {
        p_Var2 = operator_new(0xc);
        *(int **)(p_Var2 + 8) = param_2;
        std::__detail::_List_node_base::_M_hook(p_Var2);
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
        return 1;
      }
      __s1 = (char *)(**(code **)(*(int *)piVar3[2] + 8))();
      __s2 = (char *)(**(code **)(*param_2 + 8))(param_2);
      iVar1 = strcmp(__s1,__s2);
      if (iVar1 == 0) break;
      piVar3 = (int *)*piVar3;
    }
  }
  return 0;
}
