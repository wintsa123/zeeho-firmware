// 功能：实现 ASIdOrRange_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：ASIdOrRange_new
// 地址：0x168e6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASIdOrRange * ASIdOrRange_new(void)

{
  ASIdOrRange *pAVar1;

  pAVar1 = (ASIdOrRange *)ASN1_item_new((ASN1_ITEM *)ASIdOrRange_it);
  return pAVar1;
}
