// 功能：调用 ASN1_item_dup 并返回其结果。
// 名称：X509_NAME_ENTRY_dup
// 地址：0x162dac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_NAME_ENTRY * X509_NAME_ENTRY_dup(X509_NAME_ENTRY *ne)

{
  X509_NAME_ENTRY *pXVar1;

  pXVar1 = ASN1_item_dup((ASN1_ITEM *)X509_NAME_ENTRY_it,ne);
  return pXVar1;
}
