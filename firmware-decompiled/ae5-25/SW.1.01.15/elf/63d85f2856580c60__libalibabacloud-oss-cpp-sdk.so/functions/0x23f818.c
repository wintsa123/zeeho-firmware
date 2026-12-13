// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>const*,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*>
// 地址：0x23f818
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string > >*
   std::__copy_move<false, false,
   std::random_access_iterator_tag>::__copy_m<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > > const*,
   std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >
   >*>(std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string > >
   const*, std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >
   > const*, std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string
   > >*) */

sub_match *
std::__copy_move<false,false,std::random_access_iterator_tag>::
__copy_m<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>const*,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*>
          (sub_match *param_1,sub_match *param_2,sub_match *param_3)

{
  sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>> *local_1c;
  sub_match *local_14;
  int local_c;

  local_1c = (sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>> *)param_3;
  local_14 = param_1;
  for (local_c = ((int)param_2 - (int)param_1 >> 2) * -0x55555555; 0 < local_c;
      local_c = local_c + -1) {
    __cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>::operator=
              (local_1c,local_14);
    local_14 = local_14 + 0xc;
    local_1c = local_1c + 0xc;
  }
  return (sub_match *)local_1c;
}
