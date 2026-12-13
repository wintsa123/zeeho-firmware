// 功能：wstring：移除指定元素。
// 名称：erase
// 地址：0x41ccea34
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::erase(__gnu_cxx::__normal_iterator<wchar_t*, std::wstring >) */

int __thiscall std::wstring::erase(wstring *this,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)this;
  _M_mutate(this,param_2 - iVar2 >> 2,1,0);
  iVar1 = *(int *)this;
  *(undefined4 *)(iVar1 + -4) = 0xffffffff;
  return iVar1 + (param_2 - iVar2);
}
