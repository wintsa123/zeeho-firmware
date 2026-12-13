// 功能：刷新流缓冲区（fflush）。
// 名称：sync
// 地址：0x28bd04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<wchar_t, std::char_traits<wchar_t> >::sync() */

void __thiscall
__gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::sync
          (stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  fflush(*(FILE **)(this + 0x20));
  return;
}
