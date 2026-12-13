// 功能：_Alloc_node：执行函数调用运算。
// 名称：operator()
// 地址：0x3d9c32
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Config::Profile> >*
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, Aws::Config::Profile>,
   std::_Select1st<std::pair<std::__cxx11::string const, Aws::Config::Profile> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> > >::_Alloc_node::TEMPNAMEPLACEHOLDERVALUE(std::pair<std::__cxx11::string
   const, Aws::Config::Profile> const&) const */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
::_Alloc_node::operator()(_Alloc_node *this,pair *param_1)

{
  pair *ppVar1;
  _Rb_tree_node *p_Var2;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
  *this_00;

  this_00 = *(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
              **)this;
  ppVar1 = forward<std::pair<std::__cxx11::string_const,Aws::Config::Profile>const&>
                     ((type *)param_1);
  p_Var2 = _M_create_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>const&>
                     (this_00,ppVar1);
  return p_Var2;
}
