// 功能：构造 codecvt_byname 对象。
// 名称：codecvt_byname
// 地址：0x41ce2ca8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::codecvt_byname<wchar_t, char, __mbstate_t>::codecvt_byname(std::__cxx11::string const&,
   unsigned int) */

codecvt_byname<wchar_t,char,__mbstate_t> * __thiscall
std::codecvt_byname<wchar_t,char,__mbstate_t>::codecvt_byname
          (codecvt_byname<wchar_t,char,__mbstate_t> *this,string *param_1,uint param_2)

{
  int iVar1;
  char *__s1;

  __s1 = *(char **)param_1;
  codecvt<wchar_t,char,__mbstate_t>::codecvt((codecvt<wchar_t,char,__mbstate_t> *)this,param_2);
  *(undefined ***)this = &PTR__codecvt_byname_41d66c38;
  if (((*__s1 == 'C') && (__s1[1] == '\0')) || (iVar1 = strcmp(__s1,"POSIX"), iVar1 == 0)) {
    return this;
  }
  locale::facet::_S_destroy_c_locale((__locale_struct **)(this + 8));
  locale::facet::_S_create_c_locale((__locale_struct **)(this + 8),__s1,(__locale_struct *)0x0);
  return this;
}
