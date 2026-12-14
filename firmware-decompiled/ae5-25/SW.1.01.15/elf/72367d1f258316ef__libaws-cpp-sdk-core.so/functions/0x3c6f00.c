// 功能：提取 SsoSession 红黑树节点中的 const string 键地址供查找比较。
// 名称：_S_key
// 地址：0x3c6f00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Config::Profile::SsoSession>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::Config::Profile::SsoSession> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Config::Profile::SsoSession> >
   >::_S_key(std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Config::Profile::SsoSession> > const*) */

undefined4
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
::_S_key(_Rb_tree_node *param_1)

{
  pair *ppVar1;
  undefined4 uVar2;
  _Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>> a_Stack_c [4];

  ppVar1 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>
                   ::_M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>
                                *)param_1);
  uVar2 = _Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>::
          operator()(a_Stack_c,ppVar1);
  return uVar2;
}
