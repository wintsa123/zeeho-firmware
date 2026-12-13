// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*>
// 地址：0x163e94
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

sub_match *
std::
uninitialized_copy<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*>
          (sub_match *param_1,sub_match *param_2,sub_match *param_3)

{
  sub_match *psVar1;

  psVar1 = uninitialized_copy<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*>
                     (param_1,param_2,param_3);
  return psVar1;
}
