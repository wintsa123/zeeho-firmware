// 功能：析构 stdio_filebuf 对象。
// 名称：~stdio_filebuf
// 地址：0x28c058
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_filebuf<wchar_t, std::char_traits<wchar_t> >::~stdio_filebuf() */

stdio_filebuf<wchar_t,std::char_traits<wchar_t>> * __thiscall
__gnu_cxx::stdio_filebuf<wchar_t,std::char_traits<wchar_t>>::~stdio_filebuf
          (stdio_filebuf<wchar_t,std::char_traits<wchar_t>> *this)

{
  ~stdio_filebuf(this);
  operator_delete(this);
  return this;
}
