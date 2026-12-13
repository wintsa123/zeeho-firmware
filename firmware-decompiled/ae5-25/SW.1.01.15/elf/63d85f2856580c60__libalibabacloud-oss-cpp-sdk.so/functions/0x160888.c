// 功能：通过过程链接表转发对 std::getline 的调用。
// 名称：getline<char,std::char_traits<char>,std::allocator<char>>
// 地址：0x160888
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

istream * std::getline<char,std::char_traits<char>,std::allocator<char>>
                    (istream *param_1,string *param_2,char param_3)

{
  istream *piVar1;

  piVar1 = getline<char,std::char_traits<char>,std::allocator<char>>(param_1,param_2,param_3);
  return piVar1;
}
