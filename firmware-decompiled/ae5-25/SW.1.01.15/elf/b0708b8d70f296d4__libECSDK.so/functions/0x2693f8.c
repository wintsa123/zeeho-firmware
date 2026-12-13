// 功能：析构 __codecvt_utf8_utf16_base 对象。
// 名称：~__codecvt_utf8_utf16_base
// 地址：0x2693f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf8_utf16_base<wchar_t>::~__codecvt_utf8_utf16_base() */

__codecvt_utf8_utf16_base<wchar_t> * __thiscall
std::__codecvt_utf8_utf16_base<wchar_t>::~__codecvt_utf8_utf16_base
          (__codecvt_utf8_utf16_base<wchar_t> *this)

{
  *(undefined ***)this = &PTR____codecvt_utf8_utf16_base_00327990;
  codecvt<wchar_t,char,__mbstate_t>::~codecvt((codecvt<wchar_t,char,__mbstate_t> *)this);
  return this;
}
