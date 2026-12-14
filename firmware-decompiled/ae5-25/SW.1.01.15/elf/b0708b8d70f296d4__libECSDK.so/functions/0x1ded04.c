// 功能：实现 ASN1_GENERALIZEDTIME_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：ASN1_GENERALIZEDTIME_new
// 地址：0x1ded04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_GENERALIZEDTIME * ASN1_GENERALIZEDTIME_new(void)

{
  ASN1_GENERALIZEDTIME *pAVar1;

  pAVar1 = (ASN1_GENERALIZEDTIME *)ASN1_item_new((ASN1_ITEM *)ASN1_GENERALIZEDTIME_it);
  return pAVar1;
}
