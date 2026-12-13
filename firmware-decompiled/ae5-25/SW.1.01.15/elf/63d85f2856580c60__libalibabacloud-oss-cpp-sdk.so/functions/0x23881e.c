// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x23881e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >
   >*>::move_iterator(std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > >*) */

move_iterator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*>
* __thiscall
std::
move_iterator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*>
::move_iterator(move_iterator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*>
                *this,sub_match *param_1)

{
  *(sub_match **)this = param_1;
  return this;
}
