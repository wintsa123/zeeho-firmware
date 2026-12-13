// 功能：功能未能确认；可见对 X509_chain_up_ref 的调用。
// 名称：X509_STORE_CTX_get1_chain
// 地址：0x15fb3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_X509 * X509_STORE_CTX_get1_chain(X509_STORE_CTX *ctx)

{
  stack_st_X509 *psVar1;

  if (ctx->last_untrusted == 0) {
    return (stack_st_X509 *)0x0;
  }
  psVar1 = (stack_st_X509 *)X509_chain_up_ref();
  return psVar1;
}
