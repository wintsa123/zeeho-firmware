// 功能：调用 ASN1_item_sign_ctx 并返回其结果。
// 名称：X509_REQ_sign_ctx
// 地址：0x1e7cb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REQ_sign_ctx(X509_REQ *x,EVP_MD_CTX *ctx)

{
  int iVar1;

  iVar1 = ASN1_item_sign_ctx((ASN1_ITEM *)X509_REQ_INFO_it,x->sig_alg,(X509_ALGOR *)0x0,x->signature
                             ,x->req_info,ctx);
  return iVar1;
}
