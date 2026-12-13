// 功能：功能未能确认；可见对 wcslen 的调用。
// 名称：negative_sign
// 地址：0x41cda700
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<wchar_t, false>::negative_sign() const */

void std::__cxx11::moneypunct<wchar_t,false>::negative_sign(void)

{
  int *in_r0;
  int *in_r1;
  wchar_t *__s;

  if (*(code **)(*in_r1 + 0x1c) != do_negative_sign) {
    (**(code **)(*in_r1 + 0x1c))();
    return;
  }
  __s = *(wchar_t **)(in_r1[2] + 0x2c);
  *in_r0 = (int)(in_r0 + 2);
  if (__s != (wchar_t *)0x0) {
    wcslen(__s);
  }
  __cxx11::wstring::_M_construct<wchar_t_const*>();
  return;
}
