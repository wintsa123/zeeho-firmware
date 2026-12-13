// 功能：功能未能确认。
// 名称：SSL_rstate_string_long
// 地址：0x25500
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

char * SSL_rstate_string_long(SSL *s)

{
  uchar *puVar1;

  puVar1 = s[3].next_proto_negotiated;
  if (puVar1 == (uchar *)0xf1) {
    return "read body";
  }
  if (puVar1 == (uchar *)0xf2) {
    return "read done";
  }
  if (puVar1 == (uchar *)0xf0) {
    return "read header";
  }
  return "unknown";
}
