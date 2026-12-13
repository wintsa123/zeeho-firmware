// 功能：析构 _Rb_tree_impl 对象。
// 名称：~_Rb_tree_impl
// 地址：0x17abc4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   AlibabaCloud::OSS::caseInsensitiveLess, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::_Rb_tree_impl<AlibabaCloud::OSS::caseInsensitiveLess,
   true>::~_Rb_tree_impl() */

_Rb_tree_impl<AlibabaCloud::OSS::caseInsensitiveLess,true> * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_Rb_tree_impl<AlibabaCloud::OSS::caseInsensitiveLess,true>::~_Rb_tree_impl
          (_Rb_tree_impl<AlibabaCloud::OSS::caseInsensitiveLess,true> *this)

{
  allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::
  ~allocator((allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)this);
  return this;
}
