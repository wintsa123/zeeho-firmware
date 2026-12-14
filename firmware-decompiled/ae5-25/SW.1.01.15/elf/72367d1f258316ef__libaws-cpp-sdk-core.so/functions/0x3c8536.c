// 功能：向 int→std::pair<int const, std::pair<std::string, std::string > > 执行带唯一键检查的插入：用 _M_get_insert_unique_pos 找位、_M_insert_ 挂接，并返回 {iterator, bool}。
// 名称：_M_insert_unique_<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&,std::_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>::_Alloc_node>
// 地址：0x3c8536
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string
   > > > std::_Rb_tree<int, std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > >, std::_Select1st<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > >, std::less<int>, std::allocator<std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > > >::_M_insert_unique_<std::pair<int
   const, std::pair<std::__cxx11::string, std::__cxx11::string > > const&, std::_Rb_tree<int,
   std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > >,
   std::_Select1st<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > > >,
   std::less<int>, std::allocator<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > > >::_Alloc_node>(std::_Rb_tree_const_iterator<std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > >, std::pair<int const,
   std::pair<std::__cxx11::string, std::__cxx11::string > > const&, std::_Rb_tree<int, std::pair<int
   const, std::pair<std::__cxx11::string, std::__cxx11::string > >, std::_Select1st<std::pair<int
   const, std::pair<std::__cxx11::string, std::__cxx11::string > > >, std::less<int>,
   std::allocator<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > > >
   >::_Alloc_node&) */

undefined4 __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
::
_M_insert_unique_<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&,std::_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>::_Alloc_node>
          (_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
           *this,undefined4 param_2,pair *param_3,_Alloc_node *param_4)

{
  undefined4 uVar1;
  pair *ppVar2;
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *local_1c;
  _Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
  a_Stack_18 [4];
  undefined4 local_14;

  uVar1 = _Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>::
          operator()(a_Stack_18,param_3);
  _M_get_insert_hint_unique_pos(&local_20,this,param_2,uVar1);
  if (local_1c == (_Rb_tree_node_base *)0x0) {
    _Rb_tree_iterator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>::
    _Rb_tree_iterator((_Rb_tree_iterator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>
                       *)&local_14,local_20);
  }
  else {
    ppVar2 = forward<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
                       ((type *)param_3);
    local_14 = _M_insert_<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&,std::_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>::_Alloc_node>
                         (this,local_20,local_1c,ppVar2,param_4);
  }
  return local_14;
}
