// 功能：通过过程链接表转发对 X509_add_ext 的调用。
// 名称：X509_add_ext
// 地址：0x16c20
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int X509_add_ext(X509 *x,X509_EXTENSION *ex,int loc)

{
  int iVar1;

  iVar1 = X509_add_ext(x,ex,loc);
  return iVar1;
}
