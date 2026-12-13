// 功能：std：比较两个值的先后次序。
// 名称：operator<
// 地址：0x3ec0b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&, std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&) */

bool std::operator<(basic_string *param_1,basic_string *param_2)

{
  byte extraout_var;

  __cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::compare
            ((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)param_1,
             param_2);
  return (bool)(extraout_var >> 7);
}
