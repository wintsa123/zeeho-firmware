// 功能：功能未能确认；可见对 std::__cxx11::wstring::wstring、std::__cxx11::wstring::append 的调用。
// 名称：operator+
// 地址：0x213188
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::wstring std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::wstring const&, wchar_t const*)
    */

wstring * std::operator+(wstring *param_1,wchar_t *param_2)

{
  std::__cxx11::wstring::wstring(param_1,(wstring *)param_2);
  std::__cxx11::wstring::append((wchar_t *)param_1);
  return param_1;
}
