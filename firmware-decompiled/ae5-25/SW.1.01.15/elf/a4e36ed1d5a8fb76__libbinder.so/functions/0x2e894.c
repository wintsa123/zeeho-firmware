// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x2e894
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::TEMPNAMEPLACEHOLDERVALUE(android::TextOutput&, android::String8 const&) */

TextOutput * android::operator<<(TextOutput *param_1,String8 *param_2)

{
  operator<<(param_1,*(char **)param_2);
  return param_1;
}
