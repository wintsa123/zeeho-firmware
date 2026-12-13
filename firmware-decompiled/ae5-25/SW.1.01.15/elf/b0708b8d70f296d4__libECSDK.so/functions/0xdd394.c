// 功能：通过过程链接表转发对 X509_NAME_set 的调用。
// 名称：X509_NAME_set
// 地址：0xdd394
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_NAME_set(X509_NAME **xn,X509_NAME *name)

{
  int iVar1;

  iVar1 = X509_NAME_set(xn,name);
  return iVar1;
}
