// 功能：wstring：构造内部数据。
// 名称：_M_construct
// 地址：0x41d183f0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_M_construct(unsigned int, wchar_t) */

void __thiscall std::__cxx11::wstring::_M_construct(wstring *this,uint param_1,wchar_t param_2)

{
  wchar_t *__s;
  size_t local_14 [2];

  local_14[0] = param_1;
  if (param_1 < 4) {
    __s = *(wchar_t **)this;
  }
  else {
    __s = (wchar_t *)_M_create(this,local_14,0);
    *(size_t *)(this + 8) = local_14[0];
    *(wchar_t **)this = __s;
  }
  if (local_14[0] != 0) {
    if (local_14[0] == 1) {
      *__s = param_2;
    }
    else {
      wmemset(__s,param_2,local_14[0]);
      __s = *(wchar_t **)this;
    }
  }
  *(size_t *)(this + 4) = local_14[0];
  __s[local_14[0]] = L'\0';
  return;
}
