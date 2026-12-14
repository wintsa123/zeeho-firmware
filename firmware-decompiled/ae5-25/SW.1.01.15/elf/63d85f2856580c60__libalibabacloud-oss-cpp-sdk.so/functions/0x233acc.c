// 功能：实现 __uninitialized_default_n_a<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std:…：检查条件或比较数据并返回判断结果；调用 __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string > > >、__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>、_…
// 名称：__uninitialized_default_n_a<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,unsigned_int,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
// 地址：0x233acc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string > >*
   std::__uninitialized_default_n_a<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > >*, unsigned int,
   std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string > >
   >(std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string > >*,
   unsigned int, std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >&) */

sub_match *
std::
__uninitialized_default_n_a<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,unsigned_int,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
          (sub_match *param_1,uint param_2,allocator *param_3)

{
  sub_match *psVar1;

  psVar1 = __uninitialized_default_n<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,unsigned_int>
                     (param_1,param_2);
  return psVar1;
}
