// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Crt::basic_string_view<char,std::char_traits<char>>>
// 地址：0x2ee65c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
     ::destroy<Aws::Crt::basic_string_view<char,std::char_traits<char>>>
               (StlAllocator *param_1,basic_string_view *param_2)

{
  destroy<Aws::Crt::basic_string_view<char,std::char_traits<char>>>(param_1,param_2);
  return;
}
