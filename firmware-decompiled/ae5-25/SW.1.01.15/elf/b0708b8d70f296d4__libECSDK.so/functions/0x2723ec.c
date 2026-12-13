// 功能：构造 numpunct_byname 对象。
// 名称：numpunct_byname
// 地址：0x2723ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::numpunct_byname<wchar_t>::numpunct_byname(char const*, unsigned int) */

numpunct_byname<wchar_t> * __thiscall
std::numpunct_byname<wchar_t>::numpunct_byname
          (numpunct_byname<wchar_t> *this,char *param_1,uint param_2)

{
  int iVar1;
  __locale_struct *local_14;

  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__numpunct_00327ecc;
  numpunct<wchar_t>::_M_initialize_numpunct((numpunct<wchar_t> *)this,(__locale_struct *)0x0);
  *(undefined ***)this = &PTR__numpunct_byname_00327ef0;
  iVar1 = strcmp(param_1,"C");
  if ((iVar1 == 0) || (iVar1 = strcmp(param_1,"POSIX"), iVar1 == 0)) {
    return this;
  }
  locale::facet::_S_create_c_locale(&local_14,param_1,(__locale_struct *)0x0);
  numpunct<wchar_t>::_M_initialize_numpunct((numpunct<wchar_t> *)this,local_14);
  locale::facet::_S_destroy_c_locale(&local_14);
  return this;
}
