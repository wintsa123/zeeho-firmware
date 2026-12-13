// 功能：将调用转交给 replace。
// 名称：replace
// 地址：0x41ccfb28
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::replace(unsigned int, unsigned int, std::wstring const&) */

void __thiscall std::wstring::replace(wstring *this,uint param_1,uint param_2,wstring *param_3)

{
  replace(this,param_1,param_2,*(wchar_t **)param_3,(*(wchar_t **)param_3)[-3]);
  return;
}
