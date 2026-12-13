// 功能：stdio_filebuf：交换对象内容。
// 名称：swap
// 地址：0x41ce3c0c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_filebuf<wchar_t, std::char_traits<wchar_t>
   >::swap(__gnu_cxx::stdio_filebuf<wchar_t, std::char_traits<wchar_t> >&) */

void __gnu_cxx::stdio_filebuf<wchar_t,std::char_traits<wchar_t>>::swap(stdio_filebuf *param_1)

{
  wfilebuf *in_r1;

  std::wfilebuf::swap((wfilebuf *)param_1,in_r1);
  return;
}
