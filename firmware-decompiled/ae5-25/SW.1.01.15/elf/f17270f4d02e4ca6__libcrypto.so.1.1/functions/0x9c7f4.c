// 功能：实现 CMS_ReceiptRequest_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：CMS_ReceiptRequest_new
// 地址：0x9c7f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CMS_ReceiptRequest * CMS_ReceiptRequest_new(void)

{
  ASN1_VALUE *pAVar1;

  pAVar1 = ASN1_item_new((ASN1_ITEM *)CMS_ReceiptRequest_it);
  return (CMS_ReceiptRequest *)pAVar1;
}
