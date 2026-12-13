// 功能：调用 X509_NAME_cmp 并返回其结果。
// 名称：X509_CRL_cmp
// 地址：0x15ae58
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_CRL_cmp(X509_CRL *a,X509_CRL *b)

{
  int iVar1;

  iVar1 = X509_NAME_cmp((X509_NAME *)a->references,(X509_NAME *)b->references);
  return iVar1;
}
