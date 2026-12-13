// 功能：__normal_iterator：执行递增操作。
// 名称：operator++
// 地址：0x181c6a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<std::__cxx11::string const*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
* __thiscall
__gnu_cxx::
__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
::operator++(__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
             *this)

{
  *(int *)this = *(int *)this + 0x18;
  return this;
}
