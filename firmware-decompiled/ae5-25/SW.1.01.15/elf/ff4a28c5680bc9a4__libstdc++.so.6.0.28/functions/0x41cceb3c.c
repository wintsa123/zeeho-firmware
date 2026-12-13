// 功能：wstring：插入元素。
// 名称：insert
// 地址：0x41cceb3c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::insert(__gnu_cxx::__normal_iterator<wchar_t*, std::wstring >, wchar_t) */

int __thiscall std::wstring::insert(wstring *this,int param_2,wchar_t param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)this;
  _M_replace_aux(this,param_2 - iVar2 >> 2,0,1,param_3);
  iVar1 = *(int *)this;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  return iVar1 + (param_2 - iVar2);
}
