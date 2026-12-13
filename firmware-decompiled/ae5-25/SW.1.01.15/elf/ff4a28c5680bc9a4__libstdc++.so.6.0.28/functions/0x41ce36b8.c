// 功能：功能未能确认；可见对 putwc 的调用。
// 名称：xsputn
// 地址：0x41ce36b8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<wchar_t, std::char_traits<wchar_t> >::xsputn(wchar_t const*, int)
    */

int __thiscall
__gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::xsputn
          (stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *this,wchar_t *param_1,int param_2)

{
  wint_t wVar1;
  int iVar2;

  if (param_2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    do {
      wVar1 = putwc(*param_1,*(__FILE **)(this + 0x20));
      if (wVar1 == 0xffffffff) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      param_1 = param_1 + 1;
    } while (param_2 != iVar2);
  }
  return iVar2;
}
