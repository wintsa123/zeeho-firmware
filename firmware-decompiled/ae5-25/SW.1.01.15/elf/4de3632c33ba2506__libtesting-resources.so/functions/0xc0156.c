// 功能：map：返回尾后迭代器。
// 名称：end
// 地址：0xc0156
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::map<std::__cxx11::string, testing::internal::CodeLocation, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, testing::internal::CodeLocation> > >::end()
    */

undefined4 __thiscall
std::
map<std::__cxx11::string,testing::internal::CodeLocation,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>>
::end(map<std::__cxx11::string,testing::internal::CodeLocation,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>>
      *this)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>,std::_Select1st<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>>
          ::end((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>,std::_Select1st<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>>
                 *)this);
  return uVar1;
}
