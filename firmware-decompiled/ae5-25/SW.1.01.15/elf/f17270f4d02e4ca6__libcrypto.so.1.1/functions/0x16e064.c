// 功能：实现 POLICY_MAPPING_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：POLICY_MAPPING_new
// 地址：0x16e064
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

POLICY_MAPPING * POLICY_MAPPING_new(void)

{
  POLICY_MAPPING *pPVar1;

  pPVar1 = (POLICY_MAPPING *)ASN1_item_new((ASN1_ITEM *)POLICY_MAPPING_it);
  return pPVar1;
}
