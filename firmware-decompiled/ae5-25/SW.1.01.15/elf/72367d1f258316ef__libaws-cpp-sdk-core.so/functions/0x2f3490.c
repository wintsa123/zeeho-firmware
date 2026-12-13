// 功能：通过过程链接表转发对 std::move_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x2f3490
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>::operator++
          (move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*> *this)

{
  operator++(this);
  return;
}
