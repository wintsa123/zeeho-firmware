// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>*&,std::_Rb_tree_node_base*&,true>
// 地址：0x94a08
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
pair<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>*&,std::_Rb_tree_node_base*&,true>
          (pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *this,_Rb_tree_node **param_1,
          _Rb_tree_node_base **param_2)

{
  pair<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,testing::internal::TypeParameterizedTestSuiteRegistry::TypeParameterizedTestSuiteInfo>>*&,std::_Rb_tree_node_base*&,true>
            (this,param_1,param_2);
  return;
}
