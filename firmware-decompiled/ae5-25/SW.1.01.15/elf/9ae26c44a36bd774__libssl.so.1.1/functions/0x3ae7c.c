// 功能：功能未能确认。
// 名称：SSL_alert_type_string_long
// 地址：0x3ae7c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

char * SSL_alert_type_string_long(int value)

{
  if (value >> 8 == 1) {
    return "warning";
  }
  if (value >> 8 == 2) {
    return "fatal";
  }
  return "unknown";
}
