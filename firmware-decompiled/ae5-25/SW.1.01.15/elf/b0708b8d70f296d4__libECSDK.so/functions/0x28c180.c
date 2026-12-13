// 功能：stdio_filebuf：交换对象内容。
// 名称：swap
// 地址：0x28c180
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_filebuf<char, std::char_traits<char> >::swap(__gnu_cxx::stdio_filebuf<char,
   std::char_traits<char> >&) */

void __gnu_cxx::stdio_filebuf<char,std::char_traits<char>>::swap(stdio_filebuf *param_1)

{
  (*(code *)&LAB_000e4b58)(param_1);
  return;
}
