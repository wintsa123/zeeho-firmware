// 功能：构造 wstring 对象。
// 名称：wstring
// 地址：0x41cce510
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::wstring(unsigned int, wchar_t, std::allocator<wchar_t> const&) */

wstring * __thiscall
std::wstring::wstring(wstring *this,uint param_1,wchar_t param_2,allocator *param_3)

{
  undefined4 uVar1;

  uVar1 = _S_construct(param_1,param_2,param_3);
  *(undefined4 *)this = uVar1;
  return this;
}
