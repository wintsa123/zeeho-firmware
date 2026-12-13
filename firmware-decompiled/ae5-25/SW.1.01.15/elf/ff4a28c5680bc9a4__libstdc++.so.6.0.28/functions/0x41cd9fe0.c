// 功能：析构 collate 对象。
// 名称：~collate
// 地址：0x41cd9fe0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<wchar_t>::~collate() */

collate<wchar_t> * __thiscall std::__cxx11::collate<wchar_t>::~collate(collate<wchar_t> *this)

{
  *(undefined ***)this = &PTR__collate_41d65508;
  locale::facet::_S_destroy_c_locale((__locale_struct **)(this + 8));
  locale::facet::~facet((facet *)this);
  operator_delete(this);
  return this;
}
