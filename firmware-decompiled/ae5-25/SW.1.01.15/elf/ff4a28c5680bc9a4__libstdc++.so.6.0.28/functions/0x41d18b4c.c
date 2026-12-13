// 功能：wstring：移除指定元素。
// 名称：erase
// 地址：0x41d18b4c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::erase(__gnu_cxx::__normal_iterator<wchar_t const*, std::__cxx11::wstring
   >, __gnu_cxx::__normal_iterator<wchar_t const*, std::__cxx11::wstring >) */

undefined4 * __thiscall std::__cxx11::wstring::erase(wstring *this,undefined4 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;

  iVar2 = (int)param_2 - *(int *)this;
  uVar1 = iVar2 >> 2;
  if (param_3 == *(int *)this + *(int *)(this + 4) * 4) {
    *(uint *)(this + 4) = uVar1;
    *param_2 = 0;
    return param_2;
  }
  _M_erase(this,uVar1,param_3 - (int)param_2 >> 2);
  return (undefined4 *)(*(int *)this + iVar2);
}
