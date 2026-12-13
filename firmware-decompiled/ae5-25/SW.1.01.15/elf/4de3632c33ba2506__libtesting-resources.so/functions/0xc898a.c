// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：_M_begin
// 地址：0xc898a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   testing::internal::CodeLocation>, std::_Select1st<std::pair<std::__cxx11::string const,
   testing::internal::CodeLocation> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, testing::internal::CodeLocation> >
   >::_M_begin() const */

undefined4 __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>,std::_Select1st<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>>
::_M_begin(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>,std::_Select1st<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>>
           *this)

{
  return *(undefined4 *)(this + 8);
}
