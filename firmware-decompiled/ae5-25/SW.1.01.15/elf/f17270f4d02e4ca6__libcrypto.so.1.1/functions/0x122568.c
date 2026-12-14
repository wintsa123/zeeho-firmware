// 功能：实现 OCSP_RESPDATA_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：OCSP_RESPDATA_new
// 地址：0x122568
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OCSP_RESPDATA * OCSP_RESPDATA_new(void)

{
  OCSP_RESPDATA *pOVar1;

  pOVar1 = (OCSP_RESPDATA *)ASN1_item_new((ASN1_ITEM *)OCSP_RESPDATA_it);
  return pOVar1;
}
