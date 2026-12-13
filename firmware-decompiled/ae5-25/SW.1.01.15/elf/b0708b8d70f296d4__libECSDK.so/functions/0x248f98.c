// 功能：构造 moneypunct_byname 对象。
// 名称：moneypunct_byname
// 地址：0x248f98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::moneypunct_byname<wchar_t, false>::moneypunct_byname(std::__cxx11::string const&,
   unsigned int) */

moneypunct_byname<wchar_t,false> * __thiscall
std::__cxx11::moneypunct_byname<wchar_t,false>::moneypunct_byname
          (moneypunct_byname<wchar_t,false> *this,string *param_1,uint param_2)

{
  int iVar1;
  char *__s1;
  __locale_struct *local_1c [2];

  __s1 = *(char **)param_1;
  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__moneypunct_003267f4;
  moneypunct<wchar_t,false>::_M_initialize_moneypunct((__locale_struct *)this,(char *)0x0);
  *(undefined ***)this = &PTR__moneypunct_byname_00326844;
  iVar1 = strcmp(__s1,"C");
  if ((iVar1 == 0) || (iVar1 = strcmp(__s1,"POSIX"), iVar1 == 0)) {
    return this;
  }
  locale::facet::_S_create_c_locale(local_1c,__s1,(__locale_struct *)0x0);
  moneypunct<wchar_t,false>::_M_initialize_moneypunct((__locale_struct *)this,(char *)local_1c[0]);
  locale::facet::_S_destroy_c_locale(local_1c);
  return this;
}
