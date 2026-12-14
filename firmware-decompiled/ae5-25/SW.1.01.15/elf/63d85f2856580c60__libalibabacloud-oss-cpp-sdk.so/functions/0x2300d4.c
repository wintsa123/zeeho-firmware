// 功能：实现 regex_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__…：检查条件或比较数据并返回判断结果；调用 std::__cxx11::regex_traits<char> >、std::__cxx11::regex_traits<char>>。
// 名称：regex_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,char,std::__cxx11::regex_traits<char>>
// 地址：0x2300d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::regex_match<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >, char, std::__cxx11::regex_traits<char>
   >(__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::__cxx11::match_results<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > > >&, std::__cxx11::basic_regex<char, std::__cxx11::regex_traits<char> >
   const&, std::regex_constants::match_flag_type) */

bool std::
     regex_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,char,std::__cxx11::regex_traits<char>>
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  bool bVar1;

  bVar1 = __detail::
          __regex_algo_impl<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,char,std::__cxx11::regex_traits<char>,(std::__detail::_RegexExecutorPolicy)0,true>
                    (param_1,param_2,param_3,param_4,param_5);
  return bVar1;
}
