// 功能：构造 basic_string_view 对象。
// 名称：basic_string_view
// 地址：0x3f3b10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::basic_string_view<char, std::char_traits<char> >::basic_string_view(char const*,
   unsigned int) */

basic_string_view<char,std::char_traits<char>> * __thiscall
Aws::Crt::basic_string_view<char,std::char_traits<char>>::basic_string_view
          (basic_string_view<char,std::char_traits<char>> *this,char *param_1,uint param_2)

{
  *(uint *)this = param_2;
  *(char **)(this + 4) = param_1;
  return this;
}
