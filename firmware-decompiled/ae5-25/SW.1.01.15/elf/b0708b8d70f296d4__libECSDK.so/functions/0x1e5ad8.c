// 功能：实现 X509_STORE_CTX_trusted_stack：设置、写入或发送数据；对传入参数执行基本运算并返回结果。
// 名称：X509_STORE_CTX_trusted_stack
// 地址：0x1e5ad8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_STORE_CTX_trusted_stack(X509_STORE_CTX *ctx,stack_st_X509 *sk)

{
  ctx->other_ctx = sk;
  ctx->get_issuer = FUN_001e41dc + 1;
  return;
}
