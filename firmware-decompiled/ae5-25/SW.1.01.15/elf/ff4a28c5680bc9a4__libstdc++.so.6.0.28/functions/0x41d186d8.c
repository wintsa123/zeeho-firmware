// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x41d186d8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::wstring(std::allocator<wchar_t> const&) */

void __thiscall std::__cxx11::wstring::wstring(wstring *this,allocator *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(wstring **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  return;
}
