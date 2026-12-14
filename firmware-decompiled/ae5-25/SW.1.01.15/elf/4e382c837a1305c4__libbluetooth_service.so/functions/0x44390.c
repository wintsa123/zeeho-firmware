// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Rb_tree_increment，读写参数对象字段，返回处理结果。
// 名称：FUN_00044390
// 地址：0x44390
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

_Rb_tree_node_base * FUN_00044390(undefined4 *param_1)

{
  undefined4 uVar1;
  _Rb_tree_node_base *p_Var2;

  p_Var2 = (_Rb_tree_node_base *)*param_1;
  uVar1 = std::_Rb_tree_increment(p_Var2);
  *param_1 = uVar1;
  return p_Var2;
}
