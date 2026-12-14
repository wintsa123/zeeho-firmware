// 功能：实现 X509_CRL_sign_ctx：转换、编码或序列化数据；调用 ASN1_item_sign_ctx，返回处理结果。
// 名称：X509_CRL_sign_ctx
// 地址：0x1e7d10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_sign_ctx(X509_CRL *x,EVP_MD_CTX *ctx)

{
  int iVar1;
  X509_CRL_INFO *asn;

  asn = x->crl;
  (asn->enc).modified = 1;
  iVar1 = ASN1_item_sign_ctx((ASN1_ITEM *)X509_CRL_INFO_it,asn->sig_alg,x->sig_alg,x->signature,asn,
                             ctx);
  return iVar1;
}
