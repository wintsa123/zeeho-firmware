// 功能：析构 collate_byname 对象。
// 名称：~collate_byname
// 地址：0x271408
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::collate_byname<wchar_t>::~collate_byname() */

collate_byname<wchar_t> * __thiscall
std::collate_byname<wchar_t>::~collate_byname(collate_byname<wchar_t> *this)

{
  *(undefined ***)this = &PTR__collate_00327e54;
  locale::facet::_S_destroy_c_locale((__locale_struct **)(this + 8));
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
