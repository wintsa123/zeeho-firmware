// 功能：实现 _S_destroy_c_locale：清理、释放相关资源或注销对象；调用 std::locale::facet::_S_destroy_c_locale、_S_get_c_locale、__freelocale，根据条件分支处理，读写参数对象字段，返回处理结果。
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
