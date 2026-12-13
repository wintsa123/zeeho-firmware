// 功能：调用 ASN1_item_dup 并返回其结果。
// 名称：PKCS7_dup
// 地址：0x12c124
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS7 * PKCS7_dup(PKCS7 *p7)

{
  PKCS7 *pPVar1;

  pPVar1 = ASN1_item_dup((ASN1_ITEM *)PKCS7_it,p7);
  return pPVar1;
}
