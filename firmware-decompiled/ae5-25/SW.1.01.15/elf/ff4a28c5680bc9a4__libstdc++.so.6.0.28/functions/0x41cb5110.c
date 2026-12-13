// 功能：功能未能确认；可见对 __newlocale、__throw_runtime_error 的调用。
// 名称：_S_create_c_locale
// 地址：0x41cb5110
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::locale::facet::_S_create_c_locale(__locale_struct*&, char const*, __locale_struct*) */

void std::locale::facet::_S_create_c_locale
               (__locale_struct **param_1,char *param_2,__locale_struct *param_3)

{
  __locale_struct *p_Var1;

  p_Var1 = (__locale_struct *)__newlocale(0x40);
  *param_1 = p_Var1;
  if (p_Var1 == (__locale_struct *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_runtime_error("locale::facet::_S_create_c_locale name not valid");
  }
  return;
}
