// 功能：析构 __codecvt_utf8_utf16_base 对象。
// 名称：~__codecvt_utf8_utf16_base
// 地址：0x41cb6148
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__codecvt_utf8_utf16_base<char32_t>::~__codecvt_utf8_utf16_base() */

__codecvt_utf8_utf16_base<char32_t> * __thiscall
std::__codecvt_utf8_utf16_base<char32_t>::~__codecvt_utf8_utf16_base
          (__codecvt_utf8_utf16_base<char32_t> *this)

{
  ~__codecvt_utf8_utf16_base(this);
  operator_delete(this);
  return this;
}
