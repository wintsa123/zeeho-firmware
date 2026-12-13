// 功能：析构 wstring 对象。
// 名称：~wstring
// 地址：0x41d18770
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::~wstring() */

wstring * __thiscall std::__cxx11::wstring::~wstring(wstring *this)

{
  if (*(wstring **)this != this + 8) {
    operator_delete(*(wstring **)this);
  }
  return this;
}
