// 功能：析构 __codecvt_utf8_base 对象。
// 名称：~__codecvt_utf8_base
// 地址：0x269390
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf8_base<wchar_t>::~__codecvt_utf8_base() */

__codecvt_utf8_base<wchar_t> * __thiscall
std::__codecvt_utf8_base<wchar_t>::~__codecvt_utf8_base(__codecvt_utf8_base<wchar_t> *this)

{
  *(undefined ***)this = &PTR____codecvt_utf8_base_00327888;
  codecvt<wchar_t,char,__mbstate_t>::~codecvt((codecvt<wchar_t,char,__mbstate_t> *)this);
  return this;
}
