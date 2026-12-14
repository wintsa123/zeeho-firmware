// 功能：实现 PROXY_CERT_INFO_EXTENSION_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：PROXY_CERT_INFO_EXTENSION_new
// 地址：0x16dda4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PROXY_CERT_INFO_EXTENSION * PROXY_CERT_INFO_EXTENSION_new(void)

{
  PROXY_CERT_INFO_EXTENSION *pPVar1;

  pPVar1 = (PROXY_CERT_INFO_EXTENSION *)ASN1_item_new((ASN1_ITEM *)PROXY_CERT_INFO_EXTENSION_it);
  return pPVar1;
}
