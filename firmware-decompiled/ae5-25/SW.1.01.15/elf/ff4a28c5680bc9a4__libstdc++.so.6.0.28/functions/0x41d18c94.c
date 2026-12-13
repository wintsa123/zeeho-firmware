// 功能：将调用转交给 _M_replace_aux。
// 名称：assign
// 地址：0x41d18c94
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::assign(unsigned int, wchar_t) */

void __thiscall std::__cxx11::wstring::assign(wstring *this,uint param_1,wchar_t param_2)

{
  _M_replace_aux(this,0,*(uint *)(this + 4),param_1,param_2);
  return;
}
