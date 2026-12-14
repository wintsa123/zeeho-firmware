// 功能：实现 _S_create_c_locale：初始化、分配或创建对象并建立所需关联；调用 std::locale::facet::_S_create_c_locale、__newlocale、__throw_runtime_error，使用字符串 "locale::facet::_S_create_c_locale name not va…"，根据条件分支处理，读写参数对象字段。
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
