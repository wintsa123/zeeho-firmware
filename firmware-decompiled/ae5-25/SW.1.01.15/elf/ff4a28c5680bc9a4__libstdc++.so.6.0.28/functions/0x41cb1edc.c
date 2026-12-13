// 功能：析构 __numpunct_cache 对象。
// 名称：~__numpunct_cache
// 地址：0x41cb1edc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__numpunct_cache<char>::~__numpunct_cache() */

__numpunct_cache<char> * __thiscall
std::__numpunct_cache<char>::~__numpunct_cache(__numpunct_cache<char> *this)

{
  ~__numpunct_cache(this);
  operator_delete(this);
  return this;
}
