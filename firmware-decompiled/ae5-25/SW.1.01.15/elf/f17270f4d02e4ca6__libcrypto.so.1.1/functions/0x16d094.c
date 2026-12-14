// 功能：实现 GENERAL_SUBTREE_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：GENERAL_SUBTREE_new
// 地址：0x16d094
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GENERAL_SUBTREE * GENERAL_SUBTREE_new(void)

{
  GENERAL_SUBTREE *pGVar1;

  pGVar1 = (GENERAL_SUBTREE *)ASN1_item_new((ASN1_ITEM *)GENERAL_SUBTREE_it);
  return pGVar1;
}
