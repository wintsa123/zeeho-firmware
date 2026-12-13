// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x1c5d12
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >::__normal_iterator(char const*
   const&) */

__normal_iterator<char_const*,std::__cxx11::string> * __thiscall
__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator
          (__normal_iterator<char_const*,std::__cxx11::string> *this,char **param_1)

{
  *(char **)this = *param_1;
  return this;
}
