// 功能：构造 numpunct_byname 对象。
// 名称：numpunct_byname
// 地址：0x41cd3880
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::numpunct_byname<char>::numpunct_byname(char const*, unsigned int) */

numpunct_byname<char> * __thiscall
std::__cxx11::numpunct_byname<char>::numpunct_byname
          (numpunct_byname<char> *this,char *param_1,uint param_2)

{
  int iVar1;
  __locale_struct *local_14;

  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__numpunct_41d65238;
  numpunct<char>::_M_initialize_numpunct((__locale_struct *)this);
  *(undefined ***)this = &PTR__numpunct_byname_41d6525c;
  if (((*param_1 == 'C') && (param_1[1] == '\0')) || (iVar1 = strcmp(param_1,"POSIX"), iVar1 == 0))
  {
    return this;
  }
  locale::facet::_S_create_c_locale(&local_14,param_1,(__locale_struct *)0x0);
  numpunct<char>::_M_initialize_numpunct((__locale_struct *)this);
  locale::facet::_S_destroy_c_locale(&local_14);
  return this;
}
