// 功能：实现 regex_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,char,std::__cxx11::reg…：检查条件或比较数据并返回判断结果；调用 std::__cxx11::regex_traits<char> >、std::__cxx11::regex_traits<char>>、match_results。
// 名称：regex_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,char,std::__cxx11::regex_traits<char>>
// 地址：0x22fd9e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::regex_match<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, char,
   std::__cxx11::regex_traits<char> >(__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string
   >, __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::__cxx11::basic_regex<char, std::__cxx11::regex_traits<char> > const&,
   std::regex_constants::match_flag_type) */

bool std::
     regex_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,char,std::__cxx11::regex_traits<char>>
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  match_results<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
  amStack_20 [20];

  __cxx11::
  match_results<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
  ::match_results(amStack_20);
  bVar1 = regex_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,char,std::__cxx11::regex_traits<char>>
                    (param_1,param_2,amStack_20,param_3,param_4);
  __cxx11::
  match_results<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
  ::~match_results(amStack_20);
  return bVar1;
}
