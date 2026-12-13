// 功能：功能未能确认；可见对 CRYPTO_free 的调用。
// 名称：X509_LOOKUP_free
// 地址：0x15b5f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_LOOKUP_free(X509_LOOKUP *ctx)

{
  _func_1977 *p_Var1;

  if (ctx == (X509_LOOKUP *)0x0) {
    return;
  }
  if ((ctx->method != (X509_LOOKUP_METHOD *)0x0) &&
     (p_Var1 = ctx->method->free, p_Var1 != (_func_1977 *)0x0)) {
    (*p_Var1)(ctx);
  }
  CRYPTO_free(ctx);
  return;
}
