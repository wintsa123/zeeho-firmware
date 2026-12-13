// 功能：析构 ctype 对象。
// 名称：~ctype
// 地址：0x25308c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ctype<wchar_t>::~ctype() */

ctype<wchar_t> * __thiscall std::ctype<wchar_t>::~ctype(ctype<wchar_t> *this)

{
  *(undefined ***)this = &PTR__ctype_00326b4c;
  locale::facet::_S_destroy_c_locale((__locale_struct **)(this + 8));
  *(undefined **)this = &DAT_00327e8c;
  locale::facet::~facet((facet *)this);
  return this;
}
