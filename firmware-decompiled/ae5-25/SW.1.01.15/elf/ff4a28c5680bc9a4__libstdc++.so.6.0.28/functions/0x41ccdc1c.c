// 功能：功能未能确认；可见对 wmemmove 的调用。
// 名称：_M_move
// 地址：0x41ccdc1c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::_M_move(wchar_t*, wchar_t const*, unsigned int) */

void std::wstring::_M_move(wchar_t *param_1,wchar_t *param_2,uint param_3)

{
  if (param_3 == 1) {
    *param_1 = *param_2;
    return;
  }
  if (param_3 == 0) {
    return;
  }
  wmemmove(param_1,param_2,param_3);
  return;
}
