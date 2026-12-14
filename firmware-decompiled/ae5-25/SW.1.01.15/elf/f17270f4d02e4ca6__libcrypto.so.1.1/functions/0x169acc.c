// 功能：实现 BASIC_CONSTRAINTS_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：BASIC_CONSTRAINTS_new
// 地址：0x169acc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BASIC_CONSTRAINTS * BASIC_CONSTRAINTS_new(void)

{
  BASIC_CONSTRAINTS *pBVar1;

  pBVar1 = (BASIC_CONSTRAINTS *)ASN1_item_new((ASN1_ITEM *)BASIC_CONSTRAINTS_it);
  return pBVar1;
}
