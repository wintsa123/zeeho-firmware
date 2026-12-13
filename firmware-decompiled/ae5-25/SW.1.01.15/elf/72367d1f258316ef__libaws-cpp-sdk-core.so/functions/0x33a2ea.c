// 功能：构造 pair 对象。
// 名称：pair<std::_Rb_tree_node<std::pair<int_const,std::__cxx11::string>>*&,std::_Rb_tree_node_base*&,true>
// 地址：0x33a2ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_node_base*,
   std::_Rb_tree_node_base*>::pair<std::_Rb_tree_node<std::pair<int const, std::__cxx11::string >
   >*&, std::_Rb_tree_node_base*&, true>(std::_Rb_tree_node<std::pair<int const,
   std::__cxx11::string > >*&, std::_Rb_tree_node_base*&) */

pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> * __thiscall
std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
pair<std::_Rb_tree_node<std::pair<int_const,std::__cxx11::string>>*&,std::_Rb_tree_node_base*&,true>
          (pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *this,_Rb_tree_node **param_1,
          _Rb_tree_node_base **param_2)

{
  _Rb_tree_node **pp_Var1;
  _Rb_tree_node_base **pp_Var2;

  pp_Var1 = forward<std::_Rb_tree_node<std::pair<int_const,std::__cxx11::string>>*&>
                      ((type *)param_1);
  *(_Rb_tree_node **)this = *pp_Var1;
  pp_Var2 = forward<std::_Rb_tree_node_base*&>((type *)param_2);
  *(_Rb_tree_node_base **)(this + 4) = *pp_Var2;
  return this;
}
