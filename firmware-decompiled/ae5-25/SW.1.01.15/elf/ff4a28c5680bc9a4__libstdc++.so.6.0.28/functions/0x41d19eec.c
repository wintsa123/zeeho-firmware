// 功能：实现 operator+：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、__cxx11::wstring::_M_construct<wchar_t*>、__cxx11::wstring::_M_append，读写参数对象字段，返回处理结果。
// 名称：operator+
// 地址：0x41d19eec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::wstring std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::wstring const&,
   std::__cxx11::wstring const&) */

wstring * std::operator+(wstring *param_1,wstring *param_2)

{
  undefined4 *in_r2;
  int iVar1;

  iVar1 = *(int *)(param_2 + 4);
  *(wstring **)param_1 = param_1 + 8;
  __cxx11::wstring::_M_construct<wchar_t*>(param_1,*(int *)param_2,*(int *)param_2 + iVar1 * 4,0);
  __cxx11::wstring::_M_append(param_1,(wchar_t *)*in_r2,in_r2[1]);
  return param_1;
}
