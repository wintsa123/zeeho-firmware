// 功能：功能未能确认。
// 名称：SSL_CTX_set_next_proto_select_cb
// 地址：0x34cd8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void SSL_CTX_set_next_proto_select_cb(SSL_CTX *s,cb *cb,void *arg)

{
  s[1].cert_store = (x509_store_st *)cb;
  s[1].sessions = arg;
  return;
}
