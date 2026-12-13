// 功能：析构 __codecvt_utf8_utf16_base 对象。
// 名称：~__codecvt_utf8_utf16_base
// 地址：0x41cb605c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf8_utf16_base<char32_t>::~__codecvt_utf8_utf16_base() */

__codecvt_utf8_utf16_base<char32_t> * __thiscall
std::__codecvt_utf8_utf16_base<char32_t>::~__codecvt_utf8_utf16_base
          (__codecvt_utf8_utf16_base<char32_t> *this)

{
  *(undefined ***)this = &PTR____codecvt_utf8_utf16_base_41d641cc;
  codecvt<char32_t,char,__mbstate_t>::~codecvt((codecvt<char32_t,char,__mbstate_t> *)this);
  return this;
}
