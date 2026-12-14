// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000170d6、operator_new、std::__detail::_List_node_base::_M_hook、FUN_000170e6，读写参数对象字段。
// 名称：FUN_0001a02c
// 地址：0x1a02c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_0001a02c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _List_node_base *p_Var1;
  undefined4 uStack_14;

  uStack_14 = param_2;
  FUN_000170d6(&uStack_14,param_1 + 0xc,param_3,param_4,param_1);
  p_Var1 = operator_new(0xc);
  *(undefined4 *)(p_Var1 + 8) = param_2;
  std::__detail::_List_node_base::_M_hook(p_Var1);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  FUN_000170e6(&uStack_14);
  return;
}
