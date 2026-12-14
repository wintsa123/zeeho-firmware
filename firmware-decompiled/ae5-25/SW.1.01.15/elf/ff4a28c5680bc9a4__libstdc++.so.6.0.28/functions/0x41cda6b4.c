// 功能：实现 positive_sign：转换、编码或序列化数据；调用 wcslen、__cxx11::wstring::_M_construct<wchar_t_const*>，根据条件分支处理，返回处理结果。
// 名称：positive_sign
// 地址：0x41cda6b4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct<wchar_t, false>::positive_sign() const */

void std::__cxx11::moneypunct<wchar_t,false>::positive_sign(void)

{
  int *in_r0;
  int *in_r1;
  wchar_t *__s;

  if (*(code **)(*in_r1 + 0x18) != do_positive_sign) {
    (**(code **)(*in_r1 + 0x18))();
    return;
  }
  __s = *(wchar_t **)(in_r1[2] + 0x24);
  *in_r0 = (int)(in_r0 + 2);
  if (__s != (wchar_t *)0x0) {
    wcslen(__s);
  }
  __cxx11::wstring::_M_construct<wchar_t_const*>();
  return;
}
