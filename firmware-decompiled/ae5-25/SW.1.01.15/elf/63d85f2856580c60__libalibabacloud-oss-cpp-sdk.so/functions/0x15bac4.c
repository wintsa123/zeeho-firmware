// 功能：通过过程链接表转发对 std::regex_match 的调用。
// 名称：regex_match<std::char_traits<char>,std::allocator<char>,char,std::__cxx11::regex_traits<char>>
// 地址：0x15bac4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool std::
     regex_match<std::char_traits<char>,std::allocator<char>,char,std::__cxx11::regex_traits<char>>
               (void)

{
  bool bVar1;

  bVar1 = regex_match<std::char_traits<char>,std::allocator<char>,char,std::__cxx11::regex_traits<char>>
                    ();
  return bVar1;
}
