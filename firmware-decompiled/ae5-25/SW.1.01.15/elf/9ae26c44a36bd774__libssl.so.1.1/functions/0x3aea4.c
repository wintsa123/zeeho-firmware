// 功能：实现 SSL_alert_type_string：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：SSL_alert_type_string
// 地址：0x3aea4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

char * SSL_alert_type_string(int value)

{
  if (value >> 8 == 1) {
    return "W";
  }
  if (value >> 8 == 2) {
    return "F";
  }
  return "U";
}
