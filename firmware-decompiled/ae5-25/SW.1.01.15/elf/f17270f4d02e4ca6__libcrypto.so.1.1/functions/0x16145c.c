// 功能：功能未能确认；可见对 ASN1_item_sign_ctx 的调用。
// 名称：X509_sign_ctx
// 地址：0x16145c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_sign_ctx(X509 *x,EVP_MD_CTX *ctx)

{
  int iVar1;

  x->crldp = (stack_st_DIST_POINT *)0x1;
  iVar1 = ASN1_item_sign_ctx((ASN1_ITEM *)X509_CINF_it,(X509_ALGOR *)&x->name,
                             (X509_ALGOR *)&x->altname,(ASN1_BIT_STRING *)&x->rfc3779_addr,x,ctx);
  return iVar1;
}
