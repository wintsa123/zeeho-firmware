// 功能：实现 operator+：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、wstring::wstring、wstring::append，返回处理结果。
// 名称：operator+
// 地址：0x41ccf748
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wstring std::TEMPNAMEPLACEHOLDERVALUE(std::wstring const&, std::wstring const&) */

wstring * std::operator+(wstring *param_1,wstring *param_2)

{
  wstring *in_r2;

  wstring::wstring(param_1,param_2);
  wstring::append(param_1,in_r2);
  return param_1;
}
