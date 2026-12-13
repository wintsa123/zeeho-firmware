// 功能：通过过程链接表转发对 X509_NAME_print 的调用。
// 名称：X509_NAME_print
// 地址：0xe0a60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_NAME_print(BIO *bp,X509_NAME *name,int obase)

{
  int iVar1;

  iVar1 = X509_NAME_print(bp,name,obase);
  return iVar1;
}
