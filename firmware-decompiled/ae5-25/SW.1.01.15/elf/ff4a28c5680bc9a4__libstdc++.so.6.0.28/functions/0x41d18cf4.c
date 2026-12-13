// 功能：wstring：插入元素。
// 名称：insert
// 地址：0x41d18cf4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::insert(__gnu_cxx::__normal_iterator<wchar_t const*, std::__cxx11::wstring
   >, wchar_t) */

int __thiscall std::__cxx11::wstring::insert(wstring *this,int param_2,wchar_t param_3)

{
  int iVar1;

  iVar1 = *(int *)this;
  _M_replace_aux(this,param_2 - iVar1 >> 2,0,1,param_3);
  return *(int *)this + (param_2 - iVar1);
}
