// 功能：将调用转交给 replace。
// 名称：replace
// 地址：0x41ccfbb8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::replace(__gnu_cxx::__normal_iterator<wchar_t*, std::wstring >,
   __gnu_cxx::__normal_iterator<wchar_t*, std::wstring >, std::wstring const&) */

void __thiscall std::wstring::replace(wstring *this,int param_2,int param_3,undefined4 *param_4)

{
  replace(this,param_2 - *(int *)this >> 2,param_3 - param_2 >> 2,(wchar_t *)*param_4,
          ((wchar_t *)*param_4)[-3]);
  return;
}
