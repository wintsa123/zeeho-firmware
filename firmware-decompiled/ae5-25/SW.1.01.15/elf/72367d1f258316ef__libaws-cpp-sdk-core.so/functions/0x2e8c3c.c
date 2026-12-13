// 功能：通过过程链接表转发对 Aws::Crt::StlAllocator::StlAllocator 的调用。
// 名称：StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>
// 地址：0x2e8c3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::StlAllocator<std::__detail::_Hash_node_base*>::
StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>
          (StlAllocator<std::__detail::_Hash_node_base*> *this,StlAllocator *param_1)

{
  StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>
            (this,param_1);
  return;
}
