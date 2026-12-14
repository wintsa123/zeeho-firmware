// 功能：实现 PBKDF2PARAM_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：PBKDF2PARAM_new
// 地址：0x71038
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PBKDF2PARAM * PBKDF2PARAM_new(void)

{
  PBKDF2PARAM *pPVar1;

  pPVar1 = (PBKDF2PARAM *)ASN1_item_new((ASN1_ITEM *)PBKDF2PARAM_it);
  return pPVar1;
}
