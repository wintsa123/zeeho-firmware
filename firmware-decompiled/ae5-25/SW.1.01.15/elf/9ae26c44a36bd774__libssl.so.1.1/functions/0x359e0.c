// 功能：功能未能确认；可见函数指针操作。
// 名称：SSL_CTX_set_default_verify_paths
// 地址：0x359e0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_set_default_verify_paths(SSL_CTX *ctx)

{
  int iVar1;

  iVar1 = (*(code *)&LAB_00021d1c)(ctx->sessions);
  return iVar1;
}
