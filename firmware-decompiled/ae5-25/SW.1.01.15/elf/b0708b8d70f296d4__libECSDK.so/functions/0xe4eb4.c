// 功能：通过过程链接表转发对 ASN1_item_print 的调用。
// 名称：ASN1_item_print
// 地址：0xe4eb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_item_print(BIO *out,ASN1_VALUE *ifld,int indent,ASN1_ITEM *it,ASN1_PCTX *pctx)

{
  int iVar1;

  iVar1 = ASN1_item_print(out,ifld,indent,it,pctx);
  return iVar1;
}
