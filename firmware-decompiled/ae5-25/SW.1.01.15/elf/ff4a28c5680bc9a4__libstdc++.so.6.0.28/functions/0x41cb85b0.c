// 功能：构造 ctype_byname 对象。
// 名称：ctype_byname
// 地址：0x41cb85b0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ctype_byname<wchar_t>::ctype_byname(char const*, unsigned int) */

ctype_byname<wchar_t> * __thiscall
std::ctype_byname<wchar_t>::ctype_byname(ctype_byname<wchar_t> *this,char *param_1,uint param_2)

{
  int iVar1;

  ctype<wchar_t>::ctype((ctype<wchar_t> *)this,param_2);
  *(undefined ***)this = &PTR__ctype_byname_41d64340;
  if (((*param_1 == 'C') && (param_1[1] == '\0')) || (iVar1 = strcmp(param_1,"POSIX"), iVar1 == 0))
  {
    return this;
  }
  locale::facet::_S_destroy_c_locale((__locale_struct **)(this + 8));
  locale::facet::_S_create_c_locale((__locale_struct **)(this + 8),param_1,(__locale_struct *)0x0);
  ctype<wchar_t>::_M_initialize_ctype((ctype<wchar_t> *)this);
  return this;
}
