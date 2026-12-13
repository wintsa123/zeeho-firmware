// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x3f5646
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::Crt::basic_string_view<char, std::char_traits<char>
   >*>::move_iterator(Aws::Crt::basic_string_view<char, std::char_traits<char> >*) */

move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*> * __thiscall
std::move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>::move_iterator
          (move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*> *this,
          basic_string_view *param_1)

{
  *(basic_string_view **)this = param_1;
  return this;
}
