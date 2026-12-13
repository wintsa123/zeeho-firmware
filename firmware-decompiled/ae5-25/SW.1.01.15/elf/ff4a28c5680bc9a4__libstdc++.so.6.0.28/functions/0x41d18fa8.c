// 功能：将调用转交给 _M_replace。
// 名称：assign
// 地址：0x41d18fa8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::assign(std::initializer_list<wchar_t>) */

void std::__cxx11::wstring::assign(wstring *param_1,wchar_t *param_2,uint param_3)

{
  _M_replace(param_1,0,*(uint *)(param_1 + 4),param_2,param_3);
  return;
}
