// 功能：功能未能确认；可见函数指针操作。
// 名称：SSL_CTX_set_purpose
// 地址：0x33170
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_set_purpose(SSL_CTX *s,int purpose)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_00021688)(s->client_cert_engine);
  return iVar1;
}
