// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::max_size 的调用。
// 名称：max_size
// 地址：0x3008b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::max_size
               (void)

{
  max_size();
  return;
}
