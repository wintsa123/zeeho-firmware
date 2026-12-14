// 功能：实现 overflow：处理相关业务逻辑；调用 fflush、putwc，根据条件分支处理，返回处理结果。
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
