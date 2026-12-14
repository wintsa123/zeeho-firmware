// 功能：实现 ASIdentifiers_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：ASIdentifiers_new
// 地址：0x169134
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASIdentifiers * ASIdentifiers_new(void)

{
  ASIdentifiers *pAVar1;

  pAVar1 = (ASIdentifiers *)ASN1_item_new((ASN1_ITEM *)ASIdentifiers_it);
  return pAVar1;
}
