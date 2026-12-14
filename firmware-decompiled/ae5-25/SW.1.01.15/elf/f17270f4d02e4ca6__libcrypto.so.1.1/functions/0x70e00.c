// 功能：实现 PBEPARAM_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：PBEPARAM_new
// 地址：0x70e00
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PBEPARAM * PBEPARAM_new(void)

{
  PBEPARAM *pPVar1;

  pPVar1 = (PBEPARAM *)ASN1_item_new((ASN1_ITEM *)PBEPARAM_it);
  return pPVar1;
}
