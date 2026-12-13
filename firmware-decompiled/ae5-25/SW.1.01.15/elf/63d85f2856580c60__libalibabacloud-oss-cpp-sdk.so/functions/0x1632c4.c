// 功能：通过过程链接表转发对 std::__uninitialized_default_n_1::__uninit_default_n 的调用。
// 名称：__uninit_default_n<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,unsigned_int>
// 地址：0x1632c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

sub_match *
std::__uninitialized_default_n_1<false>::
__uninit_default_n<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,unsigned_int>
          (sub_match *param_1,uint param_2)

{
  sub_match *psVar1;

  psVar1 = __uninit_default_n<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,unsigned_int>
                     (param_1,param_2);
  return psVar1;
}
