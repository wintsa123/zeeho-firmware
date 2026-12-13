// 功能：_Reuse_or_alloc_node：执行函数调用运算。
// 名称：operator()
// 地址：0x19a86e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::__cxx11::string > >*
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   AlibabaCloud::OSS::caseInsensitiveLess, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >
   >::_Reuse_or_alloc_node::TEMPNAMEPLACEHOLDERVALUE(std::pair<std::__cxx11::string const,
   std::__cxx11::string > const&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_Reuse_or_alloc_node::operator()(_Reuse_or_alloc_node *this,pair *param_1)

{
  _Rb_tree_node *p_Var1;
  pair *ppVar2;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *p_Var3;

  p_Var1 = (_Rb_tree_node *)_M_extract(this);
  if (p_Var1 == (_Rb_tree_node *)0x0) {
    p_Var3 = *(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               **)(this + 8);
    ppVar2 = forward<std::pair<std::__cxx11::string_const,std::__cxx11::string>const&>
                       ((type *)param_1);
    p_Var1 = _M_create_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>const&>
                       (p_Var3,ppVar2);
  }
  else {
    _M_destroy_node(*(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      **)(this + 8),p_Var1);
    p_Var3 = *(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               **)(this + 8);
    ppVar2 = forward<std::pair<std::__cxx11::string_const,std::__cxx11::string>const&>
                       ((type *)param_1);
    _M_construct_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>const&>
              (p_Var3,p_Var1,ppVar2);
  }
  return p_Var1;
}
