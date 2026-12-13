// 功能：功能未能确认；可见对 _S_get_c_locale、__freelocale 的调用。
// 名称：_S_destroy_c_locale
// 地址：0x41cb512c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::locale::facet::_S_destroy_c_locale(__locale_struct*&) */

void std::locale::facet::_S_destroy_c_locale(__locale_struct **param_1)

{
  __locale_struct *p_Var1;

  if (*param_1 == (__locale_struct *)0x0) {
    return;
  }
  p_Var1 = (__locale_struct *)_S_get_c_locale();
  if (*param_1 == p_Var1) {
    return;
  }
  __freelocale(*param_1);
  return;
}
