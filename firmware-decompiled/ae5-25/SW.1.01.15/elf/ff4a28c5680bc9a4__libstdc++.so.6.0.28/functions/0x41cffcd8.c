// 功能：实现 flush<wchar_t,std::char_traits<wchar_t>>：复制、移动或整理数据；调用 std::flush<wchar_t, std::char_traits<wchar_t> >、std::flush<wchar_t,std::char_traits<wchar_t>>、wostream::flush，返回处理结果。
// 名称：flush<wchar_t,std::char_traits<wchar_t>>
// 地址：0x41cffcd8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wostream& std::flush<wchar_t, std::char_traits<wchar_t> >(std::wostream&) */

wostream * std::flush<wchar_t,std::char_traits<wchar_t>>(wostream *param_1)

{
  wostream *pwVar1;

  pwVar1 = (wostream *)wostream::flush(param_1);
  return pwVar1;
}
