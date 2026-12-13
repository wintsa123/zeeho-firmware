// 功能：构造 collate_byname 对象。
// 名称：collate_byname
// 地址：0x41cd97a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate_byname<char>::collate_byname(std::__cxx11::string const&, unsigned int) */

collate_byname<char> * __thiscall
std::__cxx11::collate_byname<char>::collate_byname
          (collate_byname<char> *this,string *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *__s1;

  __s1 = *(char **)param_1;
  *(uint *)(this + 4) = (uint)(param_2 != 0);
  *(undefined ***)this = &PTR__collate_41d65200;
  uVar1 = locale::facet::_S_get_c_locale();
  *(undefined4 *)(this + 8) = uVar1;
  *(undefined ***)this = &PTR__collate_byname_41d6521c;
  if (((*__s1 == 'C') && (__s1[1] == '\0')) || (iVar2 = strcmp(__s1,"POSIX"), iVar2 == 0)) {
    return this;
  }
  locale::facet::_S_destroy_c_locale((__locale_struct **)(this + 8));
  locale::facet::_S_create_c_locale((__locale_struct **)(this + 8),__s1,(__locale_struct *)0x0);
  return this;
}
