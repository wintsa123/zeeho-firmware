// 功能：调用 X509_REQ_print_ex 并返回其结果。
// 名称：X509_REQ_print
// 地址：0x159d74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_REQ_print(BIO *bp,X509_REQ *req)

{
  int iVar1;

  iVar1 = X509_REQ_print_ex(bp,req,0,0);
  return iVar1;
}
