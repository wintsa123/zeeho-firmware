// 功能：实现 underflow：处理相关业务逻辑；调用 getc、ungetc，返回处理结果。
// 名称：underflow
// 地址：0x41ce3510
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<char, std::char_traits<char> >::underflow() */

void __thiscall
__gnu_cxx::stdio_sync_filebuf<char,std::char_traits<char>>::underflow
          (stdio_sync_filebuf<char,std::char_traits<char>> *this)

{
  int __c;

  __c = getc(*(FILE **)(this + 0x20));
  ungetc(__c,*(FILE **)(this + 0x20));
  return;
}
