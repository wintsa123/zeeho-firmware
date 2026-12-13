// 功能：构造 messages 对象。
// 名称：messages
// 地址：0x41ce2b14
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages<wchar_t>::messages(__locale_struct*, char const*, unsigned int) */

messages<wchar_t> * __thiscall
std::__cxx11::messages<wchar_t>::messages
          (messages<wchar_t> *this,__locale_struct *param_1,char *param_2,uint param_3)

{
  char *__s2;
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  void *__dest;
  __locale_struct *local_14;

  *(uint *)(this + 4) = (uint)(param_3 != 0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__messages_41d655f0;
  local_14 = param_1;
  __s2 = (char *)locale::facet::_S_get_c_name();
  iVar1 = strcmp(param_2,__s2);
  if (iVar1 == 0) {
    *(char **)(this + 0xc) = __s2;
  }
  else {
    sVar3 = strlen(param_2);
    __dest = operator_new__(sVar3 + 1);
    memcpy(__dest,param_2,sVar3 + 1);
    *(void **)(this + 0xc) = __dest;
  }
  uVar2 = locale::facet::_S_clone_c_locale(&local_14);
  *(undefined4 *)(this + 8) = uVar2;
  return this;
}
