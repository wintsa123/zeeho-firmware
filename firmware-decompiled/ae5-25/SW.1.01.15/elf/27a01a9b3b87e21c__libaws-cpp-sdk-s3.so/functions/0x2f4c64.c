// 功能：构造 pair 对象。
// 名称：pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>
// 地址：0x2f4c64
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::_Rb_tree_node_base*, std::_Rb_tree_node_base*>::pair<std::_Rb_tree_node_base*&,
   std::_Rb_tree_node_base*&, true>(std::_Rb_tree_node_base*&, std::_Rb_tree_node_base*&) */

_Rb_tree_node_base **
std::pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
pair<std::_Rb_tree_node_base*&,std::_Rb_tree_node_base*&,true>
          (_Rb_tree_node_base **param_1,_Rb_tree_node_base **param_2)

{
  _Rb_tree_node_base **pp_Var1;
  type *in_r2;

  pp_Var1 = forward<std::_Rb_tree_node_base*&>((type *)param_2);
  *param_1 = *pp_Var1;
  pp_Var1 = forward<std::_Rb_tree_node_base*&>(in_r2);
  param_1[1] = *pp_Var1;
  return param_1;
}
