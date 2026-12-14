// 功能：实现 PKEY_USAGE_PERIOD_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：PKEY_USAGE_PERIOD_new
// 地址：0x16dfd4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PKEY_USAGE_PERIOD * PKEY_USAGE_PERIOD_new(void)

{
  PKEY_USAGE_PERIOD *pPVar1;

  pPVar1 = (PKEY_USAGE_PERIOD *)ASN1_item_new((ASN1_ITEM *)PKEY_USAGE_PERIOD_it);
  return pPVar1;
}
