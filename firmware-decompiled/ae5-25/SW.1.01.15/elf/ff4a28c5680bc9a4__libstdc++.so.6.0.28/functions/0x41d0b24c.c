// 功能：析构 __timepunct_cache 对象。
// 名称：~__timepunct_cache
// 地址：0x41d0b24c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__timepunct_cache<wchar_t>::~__timepunct_cache() */

__timepunct_cache<wchar_t> * __thiscall
std::__timepunct_cache<wchar_t>::~__timepunct_cache(__timepunct_cache<wchar_t> *this)

{
  *(undefined ***)this = &PTR____timepunct_cache_41d66b68;
  locale::facet::~facet((facet *)this);
  return this;
}
