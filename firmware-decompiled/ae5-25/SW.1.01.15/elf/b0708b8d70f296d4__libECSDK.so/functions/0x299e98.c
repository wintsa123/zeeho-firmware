// 功能：析构 codecvt 对象。
// 名称：~codecvt
// 地址：0x299e98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::codecvt<char, char, __mbstate_t>::~codecvt() */

codecvt<char,char,__mbstate_t> * __thiscall
std::codecvt<char,char,__mbstate_t>::~codecvt(codecvt<char,char,__mbstate_t> *this)

{
  *(undefined ***)this = &PTR__codecvt_00328cf0;
  locale::facet::_S_destroy_c_locale((__locale_struct **)(this + 8));
  *(undefined **)this = &DAT_0032639c;
  locale::facet::~facet((facet *)this);
  return this;
}
