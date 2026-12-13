// 功能：功能未能确认；可见对 wcslen 的调用。
// 名称：do_positive_sign
// 地址：0x41cda334
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<wchar_t, false>::do_positive_sign() const */

void std::__cxx11::moneypunct<wchar_t,false>::do_positive_sign(void)

{
  int *in_r0;
  int in_r1;
  wchar_t *__s;

  __s = *(wchar_t **)(*(int *)(in_r1 + 8) + 0x24);
  *in_r0 = (int)(in_r0 + 2);
  if (__s != (wchar_t *)0x0) {
    wcslen(__s);
  }
  __cxx11::wstring::_M_construct<wchar_t_const*>();
  return;
}
