// 功能：wstring：插入元素。
// 名称：insert
// 地址：0x41ccebac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::insert(__gnu_cxx::__normal_iterator<wchar_t*, std::wstring >, unsigned int,
   wchar_t) */

void __thiscall std::wstring::insert(wstring *this,int param_2,uint param_3,wchar_t param_4)

{
  _M_replace_aux(this,param_2 - *(int *)this >> 2,0,param_3,param_4);
  return;
}
