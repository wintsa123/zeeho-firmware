// 功能：析构 __numpunct_cache 对象。
// 名称：~__numpunct_cache
// 地址：0x41cb1ef8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__numpunct_cache<wchar_t>::~__numpunct_cache() */

__numpunct_cache<wchar_t> * __thiscall
std::__numpunct_cache<wchar_t>::~__numpunct_cache(__numpunct_cache<wchar_t> *this)

{
  *(undefined ***)this = &PTR____numpunct_cache_41d63ee0;
  if (this[0x124] != (__numpunct_cache<wchar_t>)0x0) {
    if (*(void **)(this + 8) != (void *)0x0) {
      operator_delete__(*(void **)(this + 8));
    }
    if (*(void **)(this + 0x14) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x14));
    }
    if (*(void **)(this + 0x1c) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x1c));
    }
  }
  locale::facet::~facet((facet *)this);
  return this;
}
