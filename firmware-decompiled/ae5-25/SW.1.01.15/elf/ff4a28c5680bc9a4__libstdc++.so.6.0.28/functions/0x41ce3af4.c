// 功能：读取并返回 this 偏移 0x20 处的字段。
// 名称：file
// 地址：0x41ce3af4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<char, std::char_traits<char> >::file() */

undefined4 __thiscall
__gnu_cxx::stdio_sync_filebuf<char,std::char_traits<char>>::file
          (stdio_sync_filebuf<char,std::char_traits<char>> *this)

{
  return *(undefined4 *)(this + 0x20);
}
