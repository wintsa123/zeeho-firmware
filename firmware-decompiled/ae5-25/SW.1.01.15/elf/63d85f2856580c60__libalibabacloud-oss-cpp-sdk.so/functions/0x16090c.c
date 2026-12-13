// 功能：通过过程链接表转发对 std::vector::_M_allocate_and_copy 的调用。
// 名称：_M_allocate_and_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
// 地址：0x16090c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
_M_allocate_and_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
          (void)

{
  string *psVar1;

  psVar1 = _M_allocate_and_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
                     ();
  return psVar1;
}
