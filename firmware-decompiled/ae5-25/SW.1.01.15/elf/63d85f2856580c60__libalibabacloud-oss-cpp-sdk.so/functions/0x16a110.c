// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>const&>
// 地址：0x16a110
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

sub_match *
std::
forward<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>const&>
          (type *param_1)

{
  sub_match *psVar1;

  psVar1 = forward<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>const&>
                     (param_1);
  return psVar1;
}
