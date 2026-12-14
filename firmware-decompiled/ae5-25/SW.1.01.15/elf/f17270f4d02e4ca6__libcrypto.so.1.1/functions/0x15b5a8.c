// 功能：实现 X509_LOOKUP_new：查询、读取或获取所需数据；调用 CRYPTO_zalloc、ERR_put_error、CRYPTO_free，使用字符串 "crypto/x509/x509_lu.c"，根据条件分支处理，返回处理结果。
// 名称：X509_LOOKUP_new
// 地址：0x15b5a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_LOOKUP * X509_LOOKUP_new(X509_LOOKUP_METHOD *method)

{
  X509_LOOKUP *ctx;
  int iVar1;
  _func_1976 *p_Var2;

  ctx = (X509_LOOKUP *)CRYPTO_zalloc(0x14,"crypto/x509/x509_lu.c");
  if (ctx == (X509_LOOKUP *)0x0) {
    ERR_put_error(0xb,0x9b,0x41,"crypto/x509/x509_lu.c",0x17);
  }
  else {
    p_Var2 = method->new_item;
    ctx->method = method;
    if ((p_Var2 != (_func_1976 *)0x0) && (iVar1 = (*p_Var2)(ctx), iVar1 == 0)) {
      CRYPTO_free(ctx);
      ctx = (X509_LOOKUP *)0x0;
    }
  }
  return ctx;
}
