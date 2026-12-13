// 功能：功能未能确认；可见对 printTypeCode 的调用。
// 名称：operator<<
// 地址：0x2e8d0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::TEMPNAMEPLACEHOLDERVALUE(android::TextOutput&, android::TypeCode const&) */

TextOutput * android::operator<<(TextOutput *param_1,TypeCode *param_2)

{
  printTypeCode(*(undefined4 *)param_2,0x2e661,param_1);
  return param_1;
}
