// 功能：功能未能确认；可见对 _M_begin、_M_end 的调用。
// 名称：_M_get_insert_equal_pos
// 地址：0x325f60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::_M_get_insert_equal_pos(std::__cxx11::string const&) */

string * std::
         _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         ::_M_get_insert_equal_pos(string *param_1)

{
  string *psVar1;
  int iVar2;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r1;
  string *in_r2;
  _Rb_tree_node *local_18;
  _Rb_tree_node *local_14 [2];

  local_14[0] = (_Rb_tree_node *)_M_begin(in_r1);
  local_18 = (_Rb_tree_node *)_M_end(in_r1);
  while (local_14[0] != (_Rb_tree_node *)0x0) {
    local_18 = local_14[0];
    psVar1 = (string *)_S_key(local_14[0]);
    iVar2 = less<std::__cxx11::string>::operator()((less<std::__cxx11::string> *)in_r1,in_r2,psVar1)
    ;
    if (iVar2 == 0) {
      local_14[0] = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)local_14[0]);
    }
    else {
      local_14[0] = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_14[0]);
    }
  }
  pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*>::
  pair<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>*&,std::_Rb_tree_node_base*&,true>
            ((pair<std::_Rb_tree_node_base*,std::_Rb_tree_node_base*> *)param_1,local_14,
             (_Rb_tree_node_base **)&local_18);
  return param_1;
}
