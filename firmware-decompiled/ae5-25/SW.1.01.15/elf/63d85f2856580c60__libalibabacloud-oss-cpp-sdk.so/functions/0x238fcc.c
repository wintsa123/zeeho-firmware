// 功能：__normal_iterator：执行递减操作。
// 名称：operator--
// 地址：0x238fcc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<char_const*,std::__cxx11::string> * __thiscall
__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator--
          (__normal_iterator<char_const*,std::__cxx11::string> *this)

{
  *(int *)this = *(int *)this + -1;
  return this;
}
