// 功能：功能未能确认；可见对 ungetwc 的调用。
// 名称：pbackfail
// 地址：0x41ce3674
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<wchar_t, std::char_traits<wchar_t> >::pbackfail(unsigned int) */

void __thiscall
__gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::pbackfail
          (stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *this,uint param_1)

{
  if ((param_1 != 0xffffffff) || (param_1 = *(uint *)(this + 0x24), param_1 != 0xffffffff)) {
    ungetwc(param_1,*(__FILE **)(this + 0x20));
  }
  *(undefined4 *)(this + 0x24) = 0xffffffff;
  return;
}
