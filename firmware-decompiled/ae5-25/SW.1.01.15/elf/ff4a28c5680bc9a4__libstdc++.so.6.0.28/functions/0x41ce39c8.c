// 功能：stdio_filebuf：交换对象内容。
// 名称：swap
// 地址：0x41ce39c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_filebuf<char, std::char_traits<char> >::swap(__gnu_cxx::stdio_filebuf<char,
   std::char_traits<char> >&) */

void __gnu_cxx::stdio_filebuf<char,std::char_traits<char>>::swap(stdio_filebuf *param_1)

{
  filebuf *in_r1;

  std::filebuf::swap((filebuf *)param_1,in_r1);
  return;
}
