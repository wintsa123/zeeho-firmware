// 功能：实现 _S_minimum：处理相关业务逻辑；调用 std::_Rb_tree_node_base::_S_minimum，包含循环遍历，返回处理结果。
// 名称：_S_minimum
// 地址：0x17a93e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node_base::_S_minimum(std::_Rb_tree_node_base*) */

_Rb_tree_node_base * std::_Rb_tree_node_base::_S_minimum(_Rb_tree_node_base *param_1)

{
  _Rb_tree_node_base *local_c;

  for (local_c = param_1; *(int *)(local_c + 8) != 0;
      local_c = *(_Rb_tree_node_base **)(local_c + 8)) {
  }
  return local_c;
}
