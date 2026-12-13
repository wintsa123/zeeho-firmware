// 功能：_Rb_tree：执行赋值操作。
// 名称：operator=
// 地址：0x1974f2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   AlibabaCloud::OSS::caseSensitiveLess, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::TEMPNAMEPLACEHOLDERVALUE(std::_Rb_tree<std::__cxx11::string,
   std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   AlibabaCloud::OSS::caseSensitiveLess, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >&&) */

_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
* __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::operator=(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            *this,_Rb_tree *param_1)

{
  move<AlibabaCloud::OSS::caseSensitiveLess&>((caseSensitiveLess *)param_1);
  _M_move_assign(this,param_1);
  return this;
}
