// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
// 地址：0x23b9cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > >>(std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > >*) */

void std::
     _Construct<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
               (sub_match *param_1)

{
  sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>> *this;

  this = operator_new(0xc,param_1);
  __cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>::sub_match
            (this);
  return;
}
