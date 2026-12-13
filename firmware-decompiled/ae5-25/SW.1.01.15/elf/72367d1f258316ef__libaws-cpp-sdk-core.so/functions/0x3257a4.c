// 功能：功能未能确认；可见对 _S_key、_M_get_insert_hint_equal_pos 的调用。
// 名称：_M_emplace_hint_equal<std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x3257a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::_M_emplace_hint_equal<std::__cxx11::string const&,
   std::__cxx11::string const&>(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >, std::__cxx11::string const&, std::__cxx11::string const&) */

undefined4 __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_M_emplace_hint_equal<std::__cxx11::string_const&,std::__cxx11::string_const&>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,undefined4 param_2,type *param_3,type *param_4)

{
  string *psVar1;
  string *psVar2;
  undefined4 uVar3;
  _Rb_tree_node_base *local_1c;
  _Rb_tree_node_base *local_18;
  _Rb_tree_node *local_14;

  psVar1 = forward<std::__cxx11::string_const&>(param_3);
  psVar2 = forward<std::__cxx11::string_const&>(param_4);
  local_14 = _M_create_node<std::__cxx11::string_const&,std::__cxx11::string_const&>
                       (this,psVar1,psVar2);
  uVar3 = _S_key(local_14);
  _M_get_insert_hint_equal_pos(&local_1c,this,param_2,uVar3);
  if (local_18 == (_Rb_tree_node_base *)0x0) {
    uVar3 = _M_insert_equal_lower_node(this,local_14);
  }
  else {
    uVar3 = _M_insert_node(this,local_1c,local_18,local_14);
  }
  return uVar3;
}
