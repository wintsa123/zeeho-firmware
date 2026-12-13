// 功能：通过过程链接表转发对 __gnu_cxx::stdio_filebuf::~stdio_filebuf 的调用。
// 名称：~stdio_filebuf
// 地址：0x41c95f44
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::stdio_filebuf<char,std::char_traits<char>>::~stdio_filebuf
          (stdio_filebuf<char,std::char_traits<char>> *this)

{
  ~stdio_filebuf(this);
  return;
}
