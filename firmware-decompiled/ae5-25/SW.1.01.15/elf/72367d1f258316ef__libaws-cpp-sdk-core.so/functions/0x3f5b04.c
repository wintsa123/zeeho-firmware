// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：base
// 地址：0x3f5b04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::Crt::basic_string_view<char, std::char_traits<char> >*>::base() const */

undefined4 __thiscall
std::move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>::base
          (move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*> *this)

{
  return *(undefined4 *)this;
}
