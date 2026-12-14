// 功能：实现 ASN1_TIME_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：ASN1_TIME_new
// 地址：0x6acc0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_TIME * ASN1_TIME_new(void)

{
  ASN1_TIME *pAVar1;

  pAVar1 = (ASN1_TIME *)ASN1_item_new((ASN1_ITEM *)ASN1_TIME_it);
  return pAVar1;
}
