// 功能：wstring：插入元素。
// 名称：insert
// 地址：0x41ccee78
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::insert(__gnu_cxx::__normal_iterator<wchar_t*, std::wstring >,
   std::initializer_list<wchar_t>) */

void std::wstring::insert(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  (*(code *)&LAB_41c99160)(param_1,param_2 - *param_1 >> 2,param_3,param_4);
  return;
}
