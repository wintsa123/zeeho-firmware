// 功能：构造 moneypunct_byname 对象。
// 名称：moneypunct_byname
// 地址：0x271e8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::moneypunct_byname<wchar_t, false>::moneypunct_byname(char const*, unsigned int) */

moneypunct_byname<wchar_t,false> * __thiscall
std::moneypunct_byname<wchar_t,false>::moneypunct_byname
          (moneypunct_byname<wchar_t,false> *this,char *param_1,uint param_2)

{
  int iVar1;
  __locale_struct *local_1c [2];

  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__moneypunct_00327fd4;
  moneypunct<wchar_t,false>::_M_initialize_moneypunct((__locale_struct *)this,(char *)0x0);
  *(undefined ***)this = &PTR__moneypunct_byname_0032807c;
  iVar1 = strcmp(param_1,"C");
  if ((iVar1 == 0) || (iVar1 = strcmp(param_1,"POSIX"), iVar1 == 0)) {
    return this;
  }
  locale::facet::_S_create_c_locale(local_1c,param_1,(__locale_struct *)0x0);
  moneypunct<wchar_t,false>::_M_initialize_moneypunct((__locale_struct *)this,(char *)local_1c[0]);
  locale::facet::_S_destroy_c_locale(local_1c);
  return this;
}
