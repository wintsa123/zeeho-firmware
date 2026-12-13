// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>
// 地址：0x16daec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>::
destroy<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>
          (new_allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>> *this,_NFA *param_1)

{
  destroy<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>(this,param_1);
  return;
}
