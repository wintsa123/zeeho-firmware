// 功能：析构 codecvt 对象。
// 名称：~codecvt
// 地址：0x41cb5f7c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::codecvt<char16_t, char, __mbstate_t>::~codecvt() */

codecvt<char16_t,char,__mbstate_t> * __thiscall
std::codecvt<char16_t,char,__mbstate_t>::~codecvt(codecvt<char16_t,char,__mbstate_t> *this)

{
  *(undefined **)this = &DAT_41d63ef8;
  locale::facet::~facet((facet *)this);
  return this;
}
