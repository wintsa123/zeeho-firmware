// 功能：实现 _S_copy_chars：复制、移动或整理数据；调用 std::__cxx11::wstring::_S_copy_chars、wmemcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_S_copy_chars
// 地址：0x41d18500
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_S_copy_chars(wchar_t*, __gnu_cxx::__normal_iterator<wchar_t const*,
   std::__cxx11::wstring >, __gnu_cxx::__normal_iterator<wchar_t const*, std::__cxx11::wstring >) */

void std::__cxx11::wstring::_S_copy_chars(wchar_t *param_1,wchar_t *param_2,int param_3)

{
  size_t __n;

  __n = param_3 - (int)param_2 >> 2;
  if (__n == 1) {
    *param_1 = *param_2;
    return;
  }
  if (__n == 0) {
    return;
  }
  wmemcpy(param_1,param_2,__n);
  return;
}
