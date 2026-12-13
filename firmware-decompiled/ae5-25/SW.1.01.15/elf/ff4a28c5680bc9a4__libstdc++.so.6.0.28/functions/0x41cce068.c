// 功能：wstring：查找 first_of。
// 名称：find_first_of
// 地址：0x41cce068
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::find_first_of(wchar_t, unsigned int) const */

void std::wstring::find_first_of(wchar_t param_1,uint param_2)

{
  uint in_r2;

  find((wstring *)param_1,param_2,in_r2);
  return;
}
