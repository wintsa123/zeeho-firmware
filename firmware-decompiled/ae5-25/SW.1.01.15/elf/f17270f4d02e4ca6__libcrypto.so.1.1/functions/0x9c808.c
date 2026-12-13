// 功能：将调用转交给 ASN1_item_free。
// 名称：CMS_ReceiptRequest_free
// 地址：0x9c808
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CMS_ReceiptRequest_free(CMS_ReceiptRequest *a)

{
  ASN1_item_free((ASN1_VALUE *)a,(ASN1_ITEM *)CMS_ReceiptRequest_it);
  return;
}
