// 功能：实现 operator+：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、wcslen、__cxx11::wstring::reserve、__throw_length_error、__cxx11::wstring::_M_append，使用字符串 "basic_string::append"，根据条件分支处理，读写参数对象字段。
// 名称：operator+
// 地址：0x41d19cd8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::wstring std::TEMPNAMEPLACEHOLDERVALUE(wchar_t const*, std::__cxx11::wstring const&)
    */

wchar_t * std::operator+(wchar_t *param_1,wstring *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 *in_r2;

  sVar1 = wcslen((wchar_t *)param_2);
  param_1[1] = L'\0';
  param_1[2] = L'\0';
  iVar2 = in_r2[1];
  *param_1 = (wchar_t)(param_1 + 2);
  __cxx11::wstring::reserve((wstring *)param_1,iVar2 + sVar1);
  if ((uint)(0xfffffffU - param_1[1]) < sVar1) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  __cxx11::wstring::_M_append((wstring *)param_1,(wchar_t *)param_2,sVar1);
  __cxx11::wstring::_M_append((wstring *)param_1,(wchar_t *)*in_r2,in_r2[1]);
  return param_1;
}
