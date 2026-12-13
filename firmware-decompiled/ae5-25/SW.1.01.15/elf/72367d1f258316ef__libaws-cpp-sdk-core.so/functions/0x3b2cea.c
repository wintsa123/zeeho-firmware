// 功能：构造 reverse_iterator 对象。
// 名称：reverse_iterator
// 地址：0x3b2cea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::reverse_iterator<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >
   >::reverse_iterator(std::reverse_iterator<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > const&) */

reverse_iterator<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>> * __thiscall
std::reverse_iterator<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>::
reverse_iterator(reverse_iterator<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
                 *this,reverse_iterator *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
