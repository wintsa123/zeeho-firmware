// 功能：wstring：移除指定元素。
// 名称：erase
// 地址：0x28ccd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::erase(__gnu_cxx::__normal_iterator<wchar_t const*, std::__cxx11::wstring
   >, __gnu_cxx::__normal_iterator<wchar_t const*, std::__cxx11::wstring >) */

int __thiscall std::__cxx11::wstring::erase(wstring *this,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)this;
  iVar2 = (int)param_2 - iVar1;
  if (param_3 == iVar1 + *(int *)(this + 4) * 4) {
    *(int *)(this + 4) = iVar2 >> 2;
    *param_2 = 0;
    return iVar1 + iVar2;
  }
  _M_erase(this,iVar2 >> 2,param_3 - (int)param_2 >> 2);
  return *(int *)this + iVar2;
}
