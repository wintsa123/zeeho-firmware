// 功能：实现 operator+：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、__cxx11::wstring::reserve、__cxx11::wstring::_M_replace_aux、__cxx11::wstring::_M_append，读写参数对象字段。
// 名称：operator+
// 地址：0x41d19d48
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::wstring std::TEMPNAMEPLACEHOLDERVALUE(wchar_t, std::__cxx11::wstring const&) */

wchar_t std::operator+(wchar_t param_1,wstring *param_2)

{
  undefined4 *in_r2;
  int iVar1;

  *(undefined4 *)(param_1 + L'\x04') = 0;
  *(undefined4 *)(param_1 + L'\b') = 0;
  iVar1 = in_r2[1];
  *(wchar_t *)param_1 = param_1 + L'\b';
  __cxx11::wstring::reserve((wstring *)param_1,iVar1 + 1);
  __cxx11::wstring::_M_replace_aux
            ((wstring *)param_1,*(uint *)(param_1 + L'\x04'),0,1,(wchar_t)param_2);
  __cxx11::wstring::_M_append((wstring *)param_1,(wchar_t *)*in_r2,in_r2[1]);
  return param_1;
}
