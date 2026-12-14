// 功能：实现 uflow：处理相关业务逻辑；调用 getwc，读写参数对象字段，返回处理结果。
// 名称：uflow
// 地址：0x41ce3608
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<wchar_t, std::char_traits<wchar_t> >::uflow() */

void __thiscall
__gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::uflow
          (stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  wint_t wVar1;

  wVar1 = getwc(*(__FILE **)(this + 0x20));
  *(wint_t *)(this + 0x24) = wVar1;
  return;
}
