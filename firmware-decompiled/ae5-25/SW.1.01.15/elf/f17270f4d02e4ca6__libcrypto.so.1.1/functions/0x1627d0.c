// 功能：调用 ASN1_item_dup 并返回其结果。
// 名称：X509_EXTENSION_dup
// 地址：0x1627d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_EXTENSION * X509_EXTENSION_dup(X509_EXTENSION *ex)

{
  X509_EXTENSION *pXVar1;

  pXVar1 = ASN1_item_dup((ASN1_ITEM *)X509_EXTENSION_it,ex);
  return pXVar1;
}
