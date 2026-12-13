// 功能：功能未能确认。
// 名称：SSL_set_info_callback
// 地址：0x35a48
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_set_info_callback(SSL *ssl,cb *cb)

{
  ssl[2].srtp_profile = (SRTP_PROTECTION_PROFILE *)cb;
  return;
}
