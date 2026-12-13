// 功能：wstring：移除指定元素。
// 名称：erase
// 地址：0x41ccea54
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::erase(__gnu_cxx::__normal_iterator<wchar_t*, std::wstring >,
   __gnu_cxx::__normal_iterator<wchar_t*, std::wstring >) */

int __thiscall std::wstring::erase(wstring *this,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = param_3 - param_2 >> 2;
  if (uVar1 == 0) {
    return param_2;
  }
  iVar3 = *(int *)this;
  _M_mutate(this,param_2 - iVar3 >> 2,uVar1,0);
  iVar2 = *(int *)this;
  *(undefined4 *)(iVar2 + -4) = 0xffffffff;
  return iVar2 + (param_2 - iVar3);
}
