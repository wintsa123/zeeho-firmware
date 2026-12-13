// 功能：功能未能确认；可见函数指针操作。
// 名称：SSL_CTX_get_verify_depth
// 地址：0x33b44
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_get_verify_depth(SSL_CTX *ctx)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_00021b64)(ctx->client_cert_engine);
  return iVar1;
}
