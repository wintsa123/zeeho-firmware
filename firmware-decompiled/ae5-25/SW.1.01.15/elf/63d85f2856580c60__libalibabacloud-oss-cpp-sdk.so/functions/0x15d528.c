// 功能：通过过程链接表转发对 std::__uninitialized_default_n_a 的调用。
// 名称：__uninitialized_default_n_a<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,unsigned_int,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
// 地址：0x15d528
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

sub_match *
std::
__uninitialized_default_n_a<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,unsigned_int,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
          (sub_match *param_1,uint param_2,allocator *param_3)

{
  sub_match *psVar1;

  psVar1 = __uninitialized_default_n_a<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,unsigned_int,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
                     (param_1,param_2,param_3);
  return psVar1;
}
