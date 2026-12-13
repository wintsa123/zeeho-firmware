// 功能：调用 ASN1_item_print 并返回其结果。
// 名称：PKCS7_print_ctx
// 地址：0x12c454
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS7_print_ctx(BIO *out,PKCS7 *x,int indent,ASN1_PCTX *pctx)

{
  int iVar1;

  iVar1 = ASN1_item_print(out,(ASN1_VALUE *)x,indent,(ASN1_ITEM *)PKCS7_it,pctx);
  return iVar1;
}
