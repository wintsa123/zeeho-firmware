// 功能：实现 replace：处理相关业务逻辑；调用 std::wstring::replace、wcslen，返回处理结果。
// 名称：replace
// 地址：0x41ccfb7c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::replace(unsigned int, unsigned int, wchar_t const*) */

void __thiscall std::wstring::replace(wstring *this,uint param_1,uint param_2,wchar_t *param_3)

{
  size_t sVar1;

  sVar1 = wcslen(param_3);
  replace(this,param_1,param_2,param_3,sVar1);
  return;
}
