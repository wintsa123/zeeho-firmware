// 功能：wstring：清除内容。
// 名称：clear
// 地址：0x41d18958
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::clear() */

void __thiscall std::__cxx11::wstring::clear(wstring *this)

{
  *(undefined4 *)(this + 4) = 0;
  **(undefined4 **)this = 0;
  return;
}
