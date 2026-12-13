// 功能：wstring：复制指定数量的元素。
// 名称：_S_copy
// 地址：0x41d1849c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_S_copy(wchar_t*, wchar_t const*, unsigned int) */

void std::__cxx11::wstring::_S_copy(wchar_t *param_1,wchar_t *param_2,uint param_3)

{
  if (param_3 == 1) {
    *param_1 = *param_2;
    return;
  }
  if (param_3 == 0) {
    return;
  }
  wmemcpy(param_1,param_2,param_3);
  return;
}
