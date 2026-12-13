// 功能：功能未能确认；可见对 ASN1_item_d2i 的调用。
// 名称：d2i_CMS_ReceiptRequest
// 地址：0x9c7c4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ReceiptRequest * d2i_CMS_ReceiptRequest(CMS_ReceiptRequest **a,uchar **in,long len)

{
  ASN1_VALUE *pAVar1;

  pAVar1 = ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)CMS_ReceiptRequest_it);
  return (CMS_ReceiptRequest *)pAVar1;
}
