// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::new_allocator 的调用。
// 名称：new_allocator
// 地址：0x16bae8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>::new_allocator
               (new_allocator *param_1)

{
  new_allocator(param_1);
  return;
}
