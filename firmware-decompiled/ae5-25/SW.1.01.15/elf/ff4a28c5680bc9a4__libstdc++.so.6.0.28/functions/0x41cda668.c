// 功能：实现 curr_symbol：处理相关业务逻辑；调用 wcslen、__cxx11::wstring::_M_construct<wchar_t_const*>，根据条件分支处理，返回处理结果。
// 名称：curr_symbol
// 地址：0x41cda668
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<wchar_t, false>::curr_symbol() const */

void std::__cxx11::moneypunct<wchar_t,false>::curr_symbol(void)

{
  int *in_r0;
  int *in_r1;
  wchar_t *__s;

  if (*(code **)(*in_r1 + 0x14) != do_curr_symbol) {
    (**(code **)(*in_r1 + 0x14))();
    return;
  }
  __s = *(wchar_t **)(in_r1[2] + 0x1c);
  *in_r0 = (int)(in_r0 + 2);
  if (__s != (wchar_t *)0x0) {
    wcslen(__s);
  }
  __cxx11::wstring::_M_construct<wchar_t_const*>();
  return;
}
