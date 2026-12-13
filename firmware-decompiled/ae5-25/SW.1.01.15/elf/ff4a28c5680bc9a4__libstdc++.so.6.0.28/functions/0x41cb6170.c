// 功能：析构 codecvt 对象。
// 名称：~codecvt
// 地址：0x41cb6170
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::codecvt<char32_t, char8_t, __mbstate_t>::~codecvt() */

codecvt<char32_t,char8_t,__mbstate_t> * __thiscall
std::codecvt<char32_t,char8_t,__mbstate_t>::~codecvt(codecvt<char32_t,char8_t,__mbstate_t> *this)

{
  ~codecvt(this);
  operator_delete(this);
  return this;
}
