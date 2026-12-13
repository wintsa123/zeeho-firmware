// 功能：功能未能确认；可见函数指针操作。
// 名称：SSL_CTX_set_trust
// 地址：0x33180
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_set_trust(SSL_CTX *s,int trust)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_00021c78)(s->client_cert_engine);
  return iVar1;
}
