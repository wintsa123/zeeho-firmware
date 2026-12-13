// 功能：功能未能确认；可见对 _M_valptr、_Reuse_or_alloc_node::operator 的调用。
// 名称：_M_clone_node<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>::_Reuse_or_alloc_node>
// 地址：0x3cd688
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Config::Profile> >*
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, Aws::Config::Profile>,
   std::_Select1st<std::pair<std::__cxx11::string const, Aws::Config::Profile> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> > >::_M_clone_node<std::_Rb_tree<std::__cxx11::string,
   std::pair<std::__cxx11::string const, Aws::Config::Profile>,
   std::_Select1st<std::pair<std::__cxx11::string const, Aws::Config::Profile> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> >
   >::_Reuse_or_alloc_node>(std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> > const*, std::_Rb_tree<std::__cxx11::string,
   std::pair<std::__cxx11::string const, Aws::Config::Profile>,
   std::_Select1st<std::pair<std::__cxx11::string const, Aws::Config::Profile> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> > >::_Reuse_or_alloc_node&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
::
_M_clone_node<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>::_Reuse_or_alloc_node>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
           *this,_Rb_tree_node *param_1,_Reuse_or_alloc_node *param_2)

{
  pair *ppVar1;
  _Rb_tree_node *p_Var2;

  ppVar1 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>::
                   _M_valptr((_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>
                              *)param_1);
  p_Var2 = _Reuse_or_alloc_node::operator()(param_2,ppVar1);
  *(undefined4 *)p_Var2 = *(undefined4 *)param_1;
  *(undefined4 *)(p_Var2 + 8) = 0;
  *(undefined4 *)(p_Var2 + 0xc) = 0;
  return p_Var2;
}
