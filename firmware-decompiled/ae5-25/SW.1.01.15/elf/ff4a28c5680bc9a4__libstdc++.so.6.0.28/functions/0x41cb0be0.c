// 功能：析构 __moneypunct_cache 对象。
// 名称：~__moneypunct_cache
// 地址：0x41cb0be0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__moneypunct_cache<char, false>::~__moneypunct_cache() */

__moneypunct_cache<char,false> * __thiscall
std::__moneypunct_cache<char,false>::~__moneypunct_cache(__moneypunct_cache<char,false> *this)

{
  *(undefined ***)this = &PTR____moneypunct_cache_41d63e88;
  if (this[0x43] != (__moneypunct_cache<char,false>)0x0) {
    if (*(void **)(this + 8) != (void *)0x0) {
      operator_delete__(*(void **)(this + 8));
    }
    if (*(void **)(this + 0x14) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x14));
    }
    if (*(void **)(this + 0x1c) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x1c));
    }
    if (*(void **)(this + 0x24) != (void *)0x0) {
      operator_delete__(*(void **)(this + 0x24));
    }
  }
  locale::facet::~facet((facet *)this);
  return this;
}
