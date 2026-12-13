// 功能：调用 X509_print_ex 并返回其结果。
// 名称：X509_print
// 地址：0x15a744
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_print(BIO *bp,X509 *x)

{
  int iVar1;

  iVar1 = X509_print_ex(bp,x,0,0);
  return iVar1;
}
