// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*>
// 地址：0x309860
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     swap<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*>
               (basic_string **param_1,basic_string **param_2)

{
  swap<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*>
            (param_1,param_2);
  return;
}
