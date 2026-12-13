// 功能：功能未能确认；可见对 wmemset 的调用。
// 名称：_S_assign
// 地址：0x41d184cc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_S_assign(wchar_t*, unsigned int, wchar_t) */

void std::__cxx11::wstring::_S_assign(wchar_t *param_1,uint param_2,wchar_t param_3)

{
  if (param_2 == 1) {
    *param_1 = param_3;
    return;
  }
  if (param_2 == 0) {
    return;
  }
  wmemset(param_1,param_3,param_2);
  return;
}
