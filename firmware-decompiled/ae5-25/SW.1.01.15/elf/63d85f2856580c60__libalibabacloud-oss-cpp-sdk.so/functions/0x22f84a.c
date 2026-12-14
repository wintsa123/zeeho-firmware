// 功能：实现 regex_match<std::char_traits<char>,std::allocator<char>,char,std::__cxx11::regex_traits<char>>：检查条件或比较数据并返回判断结果；调用 std::allocator<char>, char, std::__cxx11::regex_traits<char> >、std::allocator<char>,char,std::__cxx11::regex_traits<char>>、std::__cxx11::st…
// 名称：regex_match<std::char_traits<char>,std::allocator<char>,char,std::__cxx11::regex_traits<char>>
// 地址：0x22f84a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::regex_match<std::char_traits<char>, std::allocator<char>, char,
   std::__cxx11::regex_traits<char> >(std::__cxx11::string const&, std::__cxx11::basic_regex<char,
   std::__cxx11::regex_traits<char> > const&, std::regex_constants::match_flag_type) */

bool std::
     regex_match<std::char_traits<char>,std::allocator<char>,char,std::__cxx11::regex_traits<char>>
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = std::__cxx11::string::begin();
  uVar3 = std::__cxx11::string::end();
  bVar1 = regex_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,char,std::__cxx11::regex_traits<char>>
                    (uVar2,uVar3,param_2,param_3);
  return bVar1;
}
