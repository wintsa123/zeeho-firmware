// 功能：从红黑树节点存储的 pair<std::string_const,long_long> 中取出 const 键引用
// 名称：_S_key
// 地址：0x321d3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, long long>,
   std::_Select1st<std::pair<std::__cxx11::string const, long long> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, long long>
   > >::_S_key(std::_Rb_tree_node<std::pair<std::__cxx11::string const, long long> > const*) */

undefined4
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,long_long>,std::_Select1st<std::pair<std::__cxx11::string_const,long_long>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,long_long>>>
::_S_key(_Rb_tree_node *param_1)

{
  pair *ppVar1;
  undefined4 uVar2;
  _Select1st<std::pair<std::__cxx11::string_const,long_long>> a_Stack_c [4];

  ppVar1 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>>::_M_valptr
                             ((_Rb_tree_node<std::pair<std::__cxx11::string_const,long_long>> *)
                              param_1);
  uVar2 = _Select1st<std::pair<std::__cxx11::string_const,long_long>>::operator()(a_Stack_c,ppVar1);
  return uVar2;
}
