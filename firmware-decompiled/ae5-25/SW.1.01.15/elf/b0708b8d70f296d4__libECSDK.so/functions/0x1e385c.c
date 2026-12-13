// 功能：调用 X509_NAME_cmp 并返回其结果。
// 名称：X509_CRL_cmp
// 地址：0x1e385c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_cmp(X509_CRL *a,X509_CRL *b)

{
  int iVar1;

  iVar1 = X509_NAME_cmp(a->crl->issuer,b->crl->issuer);
  return iVar1;
}
