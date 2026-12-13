// 功能：功能未能确认；可见对 fflush、putwc 的调用。
// 名称：overflow
// 地址：0x41ce3694
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<wchar_t, std::char_traits<wchar_t> >::overflow(unsigned int) */

wint_t __thiscall
__gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::overflow
          (stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *this,uint param_1)

{
  wint_t wVar1;
  int iVar2;

  if (param_1 == 0xffffffff) {
    iVar2 = fflush(*(FILE **)(this + 0x20));
    return -(uint)(iVar2 != 0);
  }
  wVar1 = putwc(param_1,*(__FILE **)(this + 0x20));
  return wVar1;
}
