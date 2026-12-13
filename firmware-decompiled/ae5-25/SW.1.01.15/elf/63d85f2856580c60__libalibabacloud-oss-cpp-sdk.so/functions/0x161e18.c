// 功能：通过过程链接表转发对 std::allocator::allocator 的调用。
// 名称：allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>
// 地址：0x161e18
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::
     allocator<std::_Sp_counted_ptr_inplace<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>,(__gnu_cxx::_Lock_policy)2>>
     ::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>(allocator *param_1)

{
  allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>(param_1);
  return;
}
