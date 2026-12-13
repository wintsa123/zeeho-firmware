// 功能：wstring：在末尾追加内容。
// 名称：append
// 地址：0x41d19548
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::append(std::__cxx11::wstring const&) */

void __thiscall std::__cxx11::wstring::append(wstring *this,wstring *param_1)

{
  _M_append(this,*(wchar_t **)param_1,*(uint *)(param_1 + 4));
  return;
}
