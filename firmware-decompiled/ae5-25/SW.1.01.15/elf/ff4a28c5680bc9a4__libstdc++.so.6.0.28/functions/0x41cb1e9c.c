// 功能：析构 __numpunct_cache 对象。
// 名称：~__numpunct_cache
// 地址：0x41cb1e9c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__numpunct_cache<char>::~__numpunct_cache() */

__numpunct_cache<char> * __thiscall
std::__numpunct_cache<char>::~__numpunct_cache(__numpunct_cache<char> *this)

{
  *(undefined ***)this = &PTR____numpunct_cache_41d63ed0;
  if (this[100] != (__numpunct_cache<char>)0x0) {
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
