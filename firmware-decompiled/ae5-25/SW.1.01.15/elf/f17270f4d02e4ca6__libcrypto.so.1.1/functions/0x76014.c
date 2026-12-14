// 功能：实现 DIRECTORYSTRING_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：DIRECTORYSTRING_new
// 地址：0x76014
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_STRING * DIRECTORYSTRING_new(void)

{
  ASN1_STRING *pAVar1;

  pAVar1 = (ASN1_STRING *)ASN1_item_new((ASN1_ITEM *)DIRECTORYSTRING_it);
  return pAVar1;
}
