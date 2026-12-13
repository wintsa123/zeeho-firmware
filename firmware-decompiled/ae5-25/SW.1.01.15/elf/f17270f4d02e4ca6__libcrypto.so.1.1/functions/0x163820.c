// 功能：调用 ASN1_item_dup 并返回其结果。
// 名称：X509_dup
// 地址：0x163820
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509 * X509_dup(X509 *x509)

{
  X509 *pXVar1;

  pXVar1 = ASN1_item_dup((ASN1_ITEM *)X509_it,x509);
  return pXVar1;
}
