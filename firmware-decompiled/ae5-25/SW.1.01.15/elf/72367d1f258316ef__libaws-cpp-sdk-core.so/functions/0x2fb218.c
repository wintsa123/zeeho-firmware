// 功能：通过过程链接表转发对 std::__detail::_Hashtable_alloc::_M_deallocate_node_ptr 的调用。
// 名称：_M_deallocate_node_ptr
// 地址：0x2fb218
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__detail::
_Hashtable_alloc<Aws::Crt::StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>>
::_M_deallocate_node_ptr
          (_Hashtable_alloc<Aws::Crt::StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>>
           *this,_Hash_node *param_1)

{
  _M_deallocate_node_ptr(this,param_1);
  return;
}
