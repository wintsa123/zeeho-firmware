// 功能：实现 OCSP_CERTID_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：OCSP_CERTID_new
// 地址：0x1221f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OCSP_CERTID * OCSP_CERTID_new(void)

{
  OCSP_CERTID *pOVar1;

  pOVar1 = (OCSP_CERTID *)ASN1_item_new((ASN1_ITEM *)OCSP_CERTID_it);
  return pOVar1;
}
