// 功能：通过过程链接表转发对 __gnu_cxx::__alloc_traits::_S_select_on_copy 的调用。
// 名称：_S_select_on_copy
// 地址：0x16cdc0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::
     __alloc_traits<std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
     ::_S_select_on_copy(allocator *param_1)

{
  _S_select_on_copy(param_1);
  return;
}
