// 功能：实现 EDIPARTYNAME_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：EDIPARTYNAME_new
// 地址：0x16c13c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EDIPARTYNAME * EDIPARTYNAME_new(void)

{
  EDIPARTYNAME *pEVar1;

  pEVar1 = (EDIPARTYNAME *)ASN1_item_new((ASN1_ITEM *)EDIPARTYNAME_it);
  return pEVar1;
}
