// 功能：实现 X509_LOOKUP_new：查询、读取或获取所需数据；调用 CRYPTO_malloc、CRYPTO_free，使用字符串 "x509_lu.c"，根据条件分支处理，返回处理结果。
// 名称：X509_LOOKUP_new
// 地址：0x1e71b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_LOOKUP * X509_LOOKUP_new(X509_LOOKUP_METHOD *method)

{
  X509_LOOKUP *ctx;
  int iVar1;
  _func_1976 *p_Var2;

  ctx = CRYPTO_malloc(0x14,"x509_lu.c",0x45);
  if (ctx != (X509_LOOKUP *)0x0) {
    p_Var2 = method->new_item;
    ctx->method = method;
    ctx->init = 0;
    ctx->skip = 0;
    ctx->method_data = (char *)0x0;
    ctx->store_ctx = (X509_STORE *)0x0;
    if ((p_Var2 != (_func_1976 *)0x0) && (iVar1 = (*p_Var2)(ctx), iVar1 == 0)) {
      CRYPTO_free(ctx);
      ctx = (X509_LOOKUP *)0x0;
    }
  }
  return ctx;
}
