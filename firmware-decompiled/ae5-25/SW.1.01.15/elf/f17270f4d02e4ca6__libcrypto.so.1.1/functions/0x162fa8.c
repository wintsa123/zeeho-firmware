// 功能：调用 ASN1_item_dup 并返回其结果。
// 名称：X509_NAME_dup
// 地址：0x162fa8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_NAME * X509_NAME_dup(X509_NAME *xn)

{
  X509_NAME *pXVar1;

  pXVar1 = ASN1_item_dup((ASN1_ITEM *)X509_NAME_it,xn);
  return pXVar1;
}
