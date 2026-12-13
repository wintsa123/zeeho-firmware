// 功能：通过过程链接表转发对 std::allocator_traits::_S_max_size 的调用。
// 名称：_S_max_size<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>const>
// 地址：0x2ee914
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::
     allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
     ::
     _S_max_size<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>const>
               (StlAllocator *param_1,int param_2)

{
  _S_max_size<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>const>
            (param_1,param_2);
  return;
}
