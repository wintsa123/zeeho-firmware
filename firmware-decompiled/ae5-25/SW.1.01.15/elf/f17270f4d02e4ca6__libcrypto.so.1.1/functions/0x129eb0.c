// 功能：实现 PKCS12_BAGS_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：PKCS12_BAGS_new
// 地址：0x129eb0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PKCS12_BAGS * PKCS12_BAGS_new(void)

{
  PKCS12_BAGS *pPVar1;

  pPVar1 = (PKCS12_BAGS *)ASN1_item_new((ASN1_ITEM *)PKCS12_BAGS_it);
  return pPVar1;
}
