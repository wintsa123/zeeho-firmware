// 功能：构造 _Rb_tree_impl 对象。
// 名称：_Rb_tree_impl
// 地址：0x17efb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   AlibabaCloud::OSS::caseInsensitiveLess, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::_Rb_tree_impl<AlibabaCloud::OSS::caseInsensitiveLess,
   true>::_Rb_tree_impl(std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::__cxx11::string >, std::_Select1st<std::pair<std::__cxx11::string const,
   std::__cxx11::string > >, AlibabaCloud::OSS::caseInsensitiveLess,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >::_Rb_tree_impl<AlibabaCloud::OSS::caseInsensitiveLess, true> const&) */

_Rb_tree_impl *
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_Rb_tree_impl<AlibabaCloud::OSS::caseInsensitiveLess,true>::_Rb_tree_impl(_Rb_tree_impl *param_1)

{
  __gnu_cxx::
  __alloc_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>,std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_S_select_on_copy((allocator *)param_1);
  _Rb_tree_key_compare<AlibabaCloud::OSS::caseInsensitiveLess>::_Rb_tree_key_compare
            ((caseInsensitiveLess *)param_1);
  _Rb_tree_header::_Rb_tree_header((_Rb_tree_header *)(param_1 + 4));
  return param_1;
}
