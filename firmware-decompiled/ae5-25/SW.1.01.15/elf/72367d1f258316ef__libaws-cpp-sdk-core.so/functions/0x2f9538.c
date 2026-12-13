// 功能：通过过程链接表转发对 std::_Rb_tree_iterator::operator-- 的调用。
// 名称：operator--
// 地址：0x2f9538
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree_iterator<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>
::operator--(_Rb_tree_iterator<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>
             *this)

{
  operator--(this);
  return;
}
