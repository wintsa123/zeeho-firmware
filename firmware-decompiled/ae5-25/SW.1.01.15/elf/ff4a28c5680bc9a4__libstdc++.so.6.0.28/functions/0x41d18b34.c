// 功能：wstring：移除指定元素。
// 名称：erase
// 地址：0x41d18b34
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::erase(__gnu_cxx::__normal_iterator<wchar_t const*, std::__cxx11::wstring
   >) */

int __thiscall std::__cxx11::wstring::erase(wstring *this,int param_2)

{
  int iVar1;

  iVar1 = *(int *)this;
  _M_erase(this,param_2 - iVar1 >> 2,1);
  return *(int *)this + (param_2 - iVar1);
}
