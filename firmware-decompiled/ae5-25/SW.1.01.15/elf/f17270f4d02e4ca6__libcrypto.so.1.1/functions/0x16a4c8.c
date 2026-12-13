// 功能：功能未能确认。
// 名称：X509V3_set_ctx
// 地址：0x16a4c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509V3_set_ctx(X509V3_CTX *ctx,X509 *issuer,X509 *subject,X509_REQ *req,X509_CRL *crl,int flags
                   )

{
  ctx->issuer_cert = issuer;
  ctx->subject_cert = subject;
  ctx->subject_req = req;
  ctx->crl = crl;
  ctx->flags = flags;
  return;
}
