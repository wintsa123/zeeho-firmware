// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x41ccdcec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::wstring(std::wstring&&) */

void __thiscall std::wstring::wstring(wstring *this,wstring *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = 0x41d6af30;
  return;
}
