// 功能：实现 AUTHORITY_INFO_ACCESS_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：AUTHORITY_INFO_ACCESS_new
// 地址：0x16c6c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AUTHORITY_INFO_ACCESS * AUTHORITY_INFO_ACCESS_new(void)

{
  ASN1_VALUE *pAVar1;

  pAVar1 = ASN1_item_new((ASN1_ITEM *)AUTHORITY_INFO_ACCESS_it);
  return (AUTHORITY_INFO_ACCESS *)pAVar1;
}
