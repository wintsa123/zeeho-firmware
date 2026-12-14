// 功能：实现 replace：处理相关业务逻辑；调用 std::wstring::replace、wcslen，返回处理结果。
// 名称：replace
// 地址：0x41ccfbd8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::replace(__gnu_cxx::__normal_iterator<wchar_t*, std::wstring >,
   __gnu_cxx::__normal_iterator<wchar_t*, std::wstring >, wchar_t const*) */

void __thiscall std::wstring::replace(wstring *this,int param_2,int param_3,wchar_t *param_4)

{
  size_t sVar1;

  sVar1 = wcslen(param_4);
  replace(this,param_2 - *(int *)this >> 2,param_3 - param_2 >> 2,param_4,sVar1);
  return;
}
