// 功能：功能未能确认；可见对 getwc、ungetwc 的调用。
// 名称：underflow
// 地址：0x41ce3660
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<wchar_t, std::char_traits<wchar_t> >::underflow() */

void __thiscall
__gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::underflow
          (stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  wint_t __wc;

  __wc = getwc(*(__FILE **)(this + 0x20));
  ungetwc(__wc,*(__FILE **)(this + 0x20));
  return;
}
